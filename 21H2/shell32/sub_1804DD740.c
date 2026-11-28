/*
 * XREFs of sub_1804DD740 @ 0x1804DD740
 * Callers:
 *     sub_1804DC4A4 @ 0x1804DC4A4 (sub_1804DC4A4.c)
 *     sub_1804DF390 @ 0x1804DF390 (sub_1804DF390.c)
 *     sub_1804DF548 @ 0x1804DF548 (sub_1804DF548.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18028B0F4 @ 0x18028B0F4 (sub_18028B0F4.c)
 */

__int64 __fastcall sub_1804DD740(HWND hWnd)
{
  unsigned int v1; // edi
  unsigned int v3; // ebp
  LPCWCH *v4; // rbx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( hWnd && !sub_18028B0F4(hWnd) )
  {
    memset(ClassName, 0, 0x208uLL);
    GetClassNameW(hWnd, ClassName, 260);
    v3 = 0;
    v4 = qword_1805FD788;
    do
    {
      if ( !lstrcmpW(ClassName, *(v4 - 1)) )
      {
        if ( !*v4 || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *v4)) )
          v1 = *((_DWORD *)v4 + 2);
      }
      ++v3;
      v4 += 3;
    }
    while ( v3 < 0xC );
  }
  return v1;
}
