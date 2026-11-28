/*
 * XREFs of sub_1801D8EDC @ 0x1801D8EDC
 * Callers:
 *     sub_1801D9740 @ 0x1801D9740 (sub_1801D9740.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_1801D8EDC(LPWSTR pszBuf)
{
  int result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(Filename, 0, 0x208uLL);
  GetModuleFileNameW(hInstance, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, pszBuf, 0x104u);
  if ( !result )
    return sub_1800259F8(pszBuf, 260LL, (__int64)Filename);
  return result;
}
