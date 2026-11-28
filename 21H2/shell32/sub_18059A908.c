/*
 * XREFs of sub_18059A908 @ 0x18059A908
 * Callers:
 *     sub_180599F9C @ 0x180599F9C (sub_180599F9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18059A908(__int64 a1, POINT a2, _BYTE *a3)
{
  HWND v4; // rax
  WCHAR ClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0;
  v4 = WindowFromPoint(a2);
  if ( v4 )
  {
    LODWORD(v4) = GetClassNameW(v4, ClassName, 260);
    if ( (_DWORD)v4 )
    {
      LOBYTE(v4) = CompareStringOrdinal(ClassName, -1, L"#32768", -1, 1) == 2;
      *a3 = (_BYTE)v4;
    }
  }
  return (char)v4;
}
