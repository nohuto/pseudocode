/*
 * XREFs of __tailMerge_crypt32_dll @ 0x18014B1DF
 * Callers:
 *     __imp_load_CryptBinaryToStringA @ 0x18014B1D3 (__imp_load_CryptBinaryToStringA.c)
 *     __imp_load_CryptStringToBinaryW @ 0x18014B502 (__imp_load_CryptStringToBinaryW.c)
 *     __imp_load_CryptSignMessage @ 0x18014BA8C (__imp_load_CryptSignMessage.c)
 *     __imp_load_CryptBinaryToStringW @ 0x18014BA9E (__imp_load_CryptBinaryToStringW.c)
 *     __imp_load_CryptStringToBinaryA @ 0x18014BC43 (__imp_load_CryptStringToBinaryA.c)
 *     __imp_load_CertOpenStore @ 0x18014DC48 (__imp_load_CertOpenStore.c)
 *     __imp_load_CertCreateCertificateContext @ 0x18014DC5A (__imp_load_CertCreateCertificateContext.c)
 *     __imp_load_CertAddCertificateContextToStore @ 0x18014DC6C (__imp_load_CertAddCertificateContextToStore.c)
 *     __imp_load_CertGetCertificateChain @ 0x18014DC7E (__imp_load_CertGetCertificateChain.c)
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x18014DC90 (__imp_load_CertVerifyCertificateChainPolicy.c)
 *     __imp_load_CryptMsgClose @ 0x18014DCA2 (__imp_load_CryptMsgClose.c)
 *     __imp_load_CryptMsgOpenToDecode @ 0x18014DCB4 (__imp_load_CryptMsgOpenToDecode.c)
 *     __imp_load_CryptMsgUpdate @ 0x18014DCC6 (__imp_load_CryptMsgUpdate.c)
 *     __imp_load_CryptMsgGetParam @ 0x18014DCD8 (__imp_load_CryptMsgGetParam.c)
 *     __imp_load_CryptDecodeObject @ 0x18014DD75 (__imp_load_CryptDecodeObject.c)
 *     __imp_load_CryptImportPublicKeyInfoEx2 @ 0x18014DD87 (__imp_load_CryptImportPublicKeyInfoEx2.c)
 *     __imp_load_CertCloseStore @ 0x18014DDB2 (__imp_load_CertCloseStore.c)
 *     __imp_load_CertFreeCertificateChain @ 0x18014DDC4 (__imp_load_CertFreeCertificateChain.c)
 *     __imp_load_CertFreeCertificateContext @ 0x18014DDD6 (__imp_load_CertFreeCertificateContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CRYPT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
