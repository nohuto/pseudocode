/*
 * XREFs of sub_180599608 @ 0x180599608
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_180599A98 @ 0x180599A98 (sub_180599A98.c)
 */

void __fastcall sub_180599608(HMENU a1, HWND hWnd)
{
  LPCWSTR lpString[3]; // [rsp+20h] [rbp-40h] BYREF
  tagMENUINFO v5; // [rsp+38h] [rbp-28h] BYREF

  sub_180599A98();
  v5.cbSize = 40;
  v5.fMask = 2;
  memset(&v5.dwStyle, 0, 32);
  if ( GetMenuInfo(a1, &v5) && v5.hbrBack )
  {
    DeleteObject(v5.hbrBack);
    v5.hbrBack = 0LL;
    SetMenuInfo(a1, &v5);
  }
  memset(lpString, 0, sizeof(lpString));
  if ( (int)sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    RemovePropW(hWnd, lpString[0]);
  sub_1800A2B50((void **)lpString);
}
