/*
 * XREFs of sub_18004E45C @ 0x18004E45C
 * Callers:
 *     sub_18004D640 @ 0x18004D640 (sub_18004D640.c)
 *     sub_18004E390 @ 0x18004E390 (sub_18004E390.c)
 *     sub_180575A60 @ 0x180575A60 (sub_180575A60.c)
 * Callees:
 *     sub_18004E5F0 @ 0x18004E5F0 (sub_18004E5F0.c)
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     sub_18004EB20 @ 0x18004EB20 (sub_18004EB20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

void __fastcall sub_18004E45C(__int64 a1)
{
  LRESULT v2; // rax
  WPARAM v3; // rbp
  HMENU v4; // rcx
  UINT v5; // edi
  int MenuItemCount; // esi
  HMENU v7; // rcx
  HWND v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  char v10; // [rsp+70h] [rbp-228h] BYREF

  if ( (*(_BYTE *)(a1 + 344) & 0x10) != 0
    && *(_QWORD *)(a1 + 320)
    && *(_QWORD *)(a1 + 16)
    && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x40000) == 0 )
  {
    sub_18004E858(a1);
    v2 = SendMessageW(*(HWND *)(a1 + 16), 0xBu, 0LL, 0LL);
    mii.cbSize = 80;
    v3 = v2;
    memset(&mii.fMask, 0, 0x4CuLL);
    v4 = *(HMENU *)(a1 + 320);
    mii.fMask = 55;
    v5 = 0;
    MenuItemCount = GetMenuItemCount(v4);
    if ( MenuItemCount > 0 )
    {
      do
      {
        v7 = *(HMENU *)(a1 + 320);
        mii.dwTypeData = (LPWSTR)&v10;
        mii.cch = 260;
        if ( GetMenuItemInfoW(v7, v5, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) != 0 )
          {
            if ( v5 )
            {
              if ( v5 == MenuItemCount - 1 )
                *(_DWORD *)(a1 + 344) |= 2u;
            }
            else
            {
              *(_DWORD *)(a1 + 344) |= 1u;
            }
          }
          sub_18004E5F0(a1, v5, &mii);
        }
        ++v5;
      }
      while ( (int)v5 < MenuItemCount );
    }
    if ( !MenuItemCount )
      *(_DWORD *)(a1 + 120) |= 8u;
    v8 = *(HWND *)(a1 + 312);
    if ( v8 )
      SendMessageW(v8, 0xC8u, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0xBu, v3, 0LL);
    *(_DWORD *)(a1 + 344) &= ~0x10u;
    sub_18004EB20(a1, 1LL);
    sub_18004E900(*(_QWORD *)(a1 + 40));
  }
}
