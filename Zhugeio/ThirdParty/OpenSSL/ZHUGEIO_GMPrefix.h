/*
 * ZHUGEIO_GMPrefix.h
 *
 * Maps every OpenSSL symbol referenced by GMEncrypt to its prefixed
 * counterpart in OpenSSL_prefixed.xcframework (prefix: ZHUGEIO_).
 *
 * GENERATED FILE - do not edit by hand. Regenerate with:
 *     scripts/gen_gm_prefix_header.sh
 */
#ifndef ZHUGEIO_GMPREFIX_H
#define ZHUGEIO_GMPREFIX_H

#define ASN1_OCTET_STRING_free           ZHUGEIO_ASN1_OCTET_STRING_free
#define ASN1_OCTET_STRING_it             ZHUGEIO_ASN1_OCTET_STRING_it
#define ASN1_OCTET_STRING_new            ZHUGEIO_ASN1_OCTET_STRING_new
#define ASN1_OCTET_STRING_set            ZHUGEIO_ASN1_OCTET_STRING_set
#define ASN1_item_d2i                    ZHUGEIO_ASN1_item_d2i
#define ASN1_item_free                   ZHUGEIO_ASN1_item_free
#define ASN1_item_i2d                    ZHUGEIO_ASN1_item_i2d
#define ASN1_item_new                    ZHUGEIO_ASN1_item_new
#define BIGNUM_it                        ZHUGEIO_BIGNUM_it
#define BIO_free                         ZHUGEIO_BIO_free
#define BIO_new_mem_buf                  ZHUGEIO_BIO_new_mem_buf
#define BN_bn2hex                        ZHUGEIO_BN_bn2hex
#define BN_free                          ZHUGEIO_BN_free
#define BN_hex2bn                        ZHUGEIO_BN_hex2bn
#define CRYPTO_cbc128_decrypt            ZHUGEIO_CRYPTO_cbc128_decrypt
#define CRYPTO_cbc128_encrypt            ZHUGEIO_CRYPTO_cbc128_encrypt
#define CRYPTO_free                      ZHUGEIO_CRYPTO_free
#define CRYPTO_zalloc                    ZHUGEIO_CRYPTO_zalloc
#define ECDH_compute_key                 ZHUGEIO_ECDH_compute_key
#define ECDSA_SIG_free                   ZHUGEIO_ECDSA_SIG_free
#define ECDSA_SIG_get0                   ZHUGEIO_ECDSA_SIG_get0
#define ECDSA_SIG_new                    ZHUGEIO_ECDSA_SIG_new
#define ECDSA_SIG_set0                   ZHUGEIO_ECDSA_SIG_set0
#define EC_GROUP_free                    ZHUGEIO_EC_GROUP_free
#define EC_GROUP_new_by_curve_name       ZHUGEIO_EC_GROUP_new_by_curve_name
#define EC_KEY_free                      ZHUGEIO_EC_KEY_free
#define EC_KEY_generate_key              ZHUGEIO_EC_KEY_generate_key
#define EC_KEY_get0_group                ZHUGEIO_EC_KEY_get0_group
#define EC_KEY_get0_private_key          ZHUGEIO_EC_KEY_get0_private_key
#define EC_KEY_get0_public_key           ZHUGEIO_EC_KEY_get0_public_key
#define EC_KEY_get_conv_form             ZHUGEIO_EC_KEY_get_conv_form
#define EC_KEY_new                       ZHUGEIO_EC_KEY_new
#define EC_KEY_set_asn1_flag             ZHUGEIO_EC_KEY_set_asn1_flag
#define EC_KEY_set_group                 ZHUGEIO_EC_KEY_set_group
#define EC_KEY_set_private_key           ZHUGEIO_EC_KEY_set_private_key
#define EC_KEY_set_public_key            ZHUGEIO_EC_KEY_set_public_key
#define EC_POINT_free                    ZHUGEIO_EC_POINT_free
#define EC_POINT_hex2point               ZHUGEIO_EC_POINT_hex2point
#define EC_POINT_mul                     ZHUGEIO_EC_POINT_mul
#define EC_POINT_new                     ZHUGEIO_EC_POINT_new
#define EC_POINT_point2hex               ZHUGEIO_EC_POINT_point2hex
#define EVP_MD_size                      ZHUGEIO_EVP_MD_size
#define EVP_md5                          ZHUGEIO_EVP_md5
#define EVP_sha1                         ZHUGEIO_EVP_sha1
#define EVP_sha224                       ZHUGEIO_EVP_sha224
#define EVP_sha256                       ZHUGEIO_EVP_sha256
#define EVP_sha384                       ZHUGEIO_EVP_sha384
#define EVP_sha512                       ZHUGEIO_EVP_sha512
#define EVP_sm3                          ZHUGEIO_EVP_sm3
#define HMAC                             ZHUGEIO_HMAC
#define OPENSSL_buf2hexstr               ZHUGEIO_OPENSSL_buf2hexstr
#define OPENSSL_hexstr2buf               ZHUGEIO_OPENSSL_hexstr2buf
#define PEM_read_bio_ECPrivateKey        ZHUGEIO_PEM_read_bio_ECPrivateKey
#define PEM_read_bio_EC_PUBKEY           ZHUGEIO_PEM_read_bio_EC_PUBKEY
#define PEM_write_ECPrivateKey           ZHUGEIO_PEM_write_ECPrivateKey
#define PEM_write_EC_PUBKEY              ZHUGEIO_PEM_write_EC_PUBKEY
#define SM4_decrypt                      ZHUGEIO_SM4_decrypt
#define SM4_encrypt                      ZHUGEIO_SM4_encrypt
#define SM4_set_key                      ZHUGEIO_SM4_set_key
#define d2i_ECDSA_SIG                    ZHUGEIO_d2i_ECDSA_SIG
#define d2i_ECPrivateKey_bio             ZHUGEIO_d2i_ECPrivateKey_bio
#define d2i_EC_PUBKEY_bio                ZHUGEIO_d2i_EC_PUBKEY_bio
#define i2d_ECDSA_SIG                    ZHUGEIO_i2d_ECDSA_SIG
#define i2d_ECPrivateKey_fp              ZHUGEIO_i2d_ECPrivateKey_fp
#define i2d_EC_PUBKEY_fp                 ZHUGEIO_i2d_EC_PUBKEY_fp
#define sm2_ciphertext_size              ZHUGEIO_sm2_ciphertext_size
#define sm2_decrypt                      ZHUGEIO_sm2_decrypt
#define sm2_do_sign                      ZHUGEIO_sm2_do_sign
#define sm2_do_verify                    ZHUGEIO_sm2_do_verify
#define sm2_encrypt                      ZHUGEIO_sm2_encrypt
#define sm2_plaintext_size               ZHUGEIO_sm2_plaintext_size
#define sm3_final                        ZHUGEIO_sm3_final
#define sm3_init                         ZHUGEIO_sm3_init
#define sm3_update                       ZHUGEIO_sm3_update

#endif /* ZHUGEIO_GMPREFIX_H */
