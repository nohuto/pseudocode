/*
 * XREFs of sub_1804D9518 @ 0x1804D9518
 * Callers:
 *     sub_1804D9300 @ 0x1804D9300 (sub_1804D9300.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 */

__int64 __fastcall sub_1804D9518(__int64 a1, HWND a2, HWND *a3)
{
  unsigned int v5; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 1;
  memset(ClassName, 0, 0x208uLL);
  GetClassNameW(a2, ClassName, 260);
  if ( !wcscmp(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a3 = a2;
    return 0;
  }
  return v5;
}
