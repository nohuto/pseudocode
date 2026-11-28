/*
 * XREFs of sub_1802601D0 @ 0x1802601D0
 * Callers:
 *     sub_1802602BC @ 0x1802602BC (sub_1802602BC.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180125198 @ 0x180125198 (sub_180125198.c)
 */

__int64 __fastcall sub_1802601D0(__int64 a1, HWND a2, int a3, HINSTANCE a4)
{
  unsigned int v8; // ebx
  const wchar_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  WCHAR Buffer[264]; // [rsp+30h] [rbp-658h] BYREF
  WCHAR v14[520]; // [rsp+240h] [rbp-448h] BYREF

  v8 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0 )
  {
    v9 = L"AsUser";
    if ( !a3 )
      v9 = &pszStart;
    if ( (int)sub_180093F10((char *)v14, 520LL, (const char *)L"%s,Control_RunDLL%s %s", Buffer, v9, a1) >= 0 )
      return (unsigned int)sub_180125198(a2, v14, v10, v11, a3, a4);
  }
  return v8;
}
