/*
 * XREFs of sub_180127ACC @ 0x180127ACC
 * Callers:
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_180127408 @ 0x180127408 (sub_180127408.c)
 *     sub_180127570 @ 0x180127570 (sub_180127570.c)
 *     sub_18012939C @ 0x18012939C (sub_18012939C.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

char __fastcall sub_180127ACC(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // r15
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  __int64 *v10; // rax
  __int64 v11; // r14
  __int64 v12; // r12
  const WCHAR *v13; // rcx
  _QWORD cchNameString[5]; // [rsp+30h] [rbp-D8h] BYREF
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pWVTData[48]; // [rsp+88h] [rbp-80h] BYREF
  int v18; // [rsp+B8h] [rbp-50h]
  HANDLE hStateData; // [rsp+C0h] [rbp-48h]
  GUID pgActionID; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+F0h] [rbp-18h]
  WCHAR String2[128]; // [rsp+F8h] [rbp-10h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  sub_180127408((__int64)v16, a1);
  v4 = 0;
  if ( v21 )
  {
    sub_1801E9A14(retaddr, 86LL, "onecoreuap\\internal\\shell\\inc\\private\\SignatureValidation.h", v21);
LABEL_3:
    v18 = 2;
    WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
    sub_180127570(a3);
    return 0;
  }
  v6 = WTHelperProvDataFromStateData(hStateData);
  if ( !v6 )
    goto LABEL_3;
  ProvSignerFromChain = WTHelperGetProvSignerFromChain(v6, 0, 0, 0);
  v8 = ProvSignerFromChain;
  if ( !ProvSignerFromChain )
    goto LABEL_3;
  if ( *(_BYTE *)(a3 + 24) )
  {
    ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
    if ( ProvCertFromChain )
    {
      CertGetNameStringW(ProvCertFromChain->pCert, 4u, 0, 0LL, String2, 0x80u);
      v10 = (__int64 *)sub_18012939C(a3);
      v11 = *v10;
      v12 = v10[1];
      while ( v11 != v12 )
      {
        sub_180127148(&cchNameString[1], v11);
        v13 = (const WCHAR *)&cchNameString[1];
        if ( cchNameString[4] >= 8uLL )
          v13 = (const WCHAR *)cchNameString[1];
        if ( CompareStringOrdinal(v13, -1, String2, -1, 0) == 2 )
        {
          unknown_libname_758(&cchNameString[1]);
          goto LABEL_17;
        }
        unknown_libname_758(&cchNameString[1]);
        v11 += 32LL;
      }
    }
    goto LABEL_3;
  }
LABEL_17:
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&cchNameString[1], 0, 24);
  LODWORD(cchNameString[1]) = 24;
  pPolicyPara.dwFlags = 0x20000;
  if ( CertVerifyCertificateChainPolicy(
         (LPCSTR)7,
         v8->pChainContext,
         &pPolicyPara,
         (PCERT_CHAIN_POLICY_STATUS)&cchNameString[1]) )
  {
    if ( !HIDWORD(cchNameString[1]) )
      v4 = 1;
  }
  v18 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  sub_180127570(a3);
  return v4;
}
