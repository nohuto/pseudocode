/*
 * XREFs of sub_180530DD8 @ 0x180530DD8
 * Callers:
 *     sub_18042C880 @ 0x18042C880 (sub_18042C880.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180530DD8(DirectUI::Element *a1, _DWORD *a2, __int64 a3)
{
  int RootRelativeBounds; // r9d
  signed int LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  RootRelativeBounds = sub_18007A610((__int64)a1, (__int64 *)&hWnd.left);
  if ( RootRelativeBounds >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( RootRelativeBounds >= 0 )
      {
        *(_DWORD *)a3 = Rect.left + hWnd.left + *a2;
        *(_DWORD *)(a3 + 4) = Rect.top + hWnd.top + a2[1];
      }
    }
    else
    {
      LastError = GetLastError();
      RootRelativeBounds = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)RootRelativeBounds;
}
