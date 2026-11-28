/*
 * XREFs of ?ReadFromRegistry@@YAKQEAG@Z @ 0x14009D9AC
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x14009D7BC (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038274 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140048D7E (memcpy_0.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 */

__int64 __fastcall ReadFromRegistry(WCHAR *a1)
{
  unsigned __int32 ValueW; // edi
  unsigned int v3; // ecx
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  _BYTE Src[2048]; // [rsp+50h] [rbp-818h] BYREF

  memset_0(Src, 0, sizeof(Src));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             Src,
             pcbData);
  if ( ValueW )
  {
    v3 = 1;
    a1 = (WCHAR *)&pPassword;
    v4 = 94;
  }
  else
  {
    memcpy_0(a1, Src, 0x800uLL);
    v3 = 4;
    v4 = 98;
  }
  LODWORD(v6) = v4;
  DbgPrintfW(
    v3,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    ValueW,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    v6,
    L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
    a1);
  return ValueW;
}
