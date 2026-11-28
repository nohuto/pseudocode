/*
 * XREFs of sub_1805758A0 @ 0x1805758A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E5F0 @ 0x18004E5F0 (sub_18004E5F0.c)
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180575A60 @ 0x180575A60 (sub_180575A60.c)
 */

__int64 __fastcall sub_1805758A0(__int64 a1, __int64 a2, char a3)
{
  unsigned int v6; // esi
  int MenuPosFromID; // edi
  signed int MenuItemID; // eax
  int v9; // eax
  HMENU v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-288h] BYREF
  char v13; // [rsp+70h] [rbp-238h] BYREF

  v6 = 1;
  if ( a2 )
  {
    if ( (*(_BYTE *)a2 & 2) != 0 && (*(_BYTE *)(a1 + 344) & 0x10) == 0 )
    {
      MenuPosFromID = -1;
      MenuItemID = -1;
      if ( (a3 & 8) != 0 )
      {
        MenuPosFromID = GetMenuPosFromID(*(HMENU *)(a1 + 320), *(_DWORD *)(a2 + 24));
        MenuItemID = *(_DWORD *)(a2 + 24);
      }
      if ( (a3 & 4) != 0 )
      {
        MenuPosFromID = *(_DWORD *)(a2 + 24);
        MenuItemID = GetMenuItemID(*(HMENU *)(a1 + 320), MenuPosFromID);
      }
      if ( (a3 & 1) != 0 )
      {
        if ( MenuItemID < 0 )
        {
          sub_180575A60(a1);
        }
        else
        {
          v9 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, MenuItemID, 0LL);
          if ( v9 >= 0 )
            SendMessageW(*(HWND *)(a1 + 16), 0x416u, v9, 0LL);
          memset(&mii, 0, sizeof(mii));
          v10 = *(HMENU *)(a1 + 320);
          mii.dwTypeData = (LPWSTR)&v13;
          mii.cbSize = 80;
          mii.cch = 260;
          mii.fMask = 55;
          if ( GetMenuItemInfoW(v10, MenuPosFromID, 1024, &mii) )
          {
            sub_18004E5F0(a1, MenuPosFromID, (__int64)&mii);
            v6 = 0;
          }
        }
        if ( (*(_DWORD *)(a1 + 120) & 0x1000) == 0 )
          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 0x80000u;
        sub_18004E900(*(_QWORD *)(a1 + 40));
      }
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    sub_180575A60(a1);
  }
  return v6;
}
