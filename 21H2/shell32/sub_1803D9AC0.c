/*
 * XREFs of sub_1803D9AC0 @ 0x1803D9AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_18001EA04 @ 0x18001EA04 (sub_18001EA04.c)
 *     sub_18002A3D4 @ 0x18002A3D4 (sub_18002A3D4.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_1800F8270 @ 0x1800F8270 (sub_1800F8270.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180124B04 @ 0x180124B04 (sub_180124B04.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_1802602BC @ 0x1802602BC (sub_1802602BC.c)
 *     sub_180531798 @ 0x180531798 (sub_180531798.c)
 *     sub_1805317C0 @ 0x1805317C0 (sub_1805317C0.c)
 */

__int64 __fastcall sub_1803D9AC0(__int64 a1, __int64 a2, HWND a3, __int64 a4, int a5, WCHAR *a6, __int64 a7)
{
  int v7; // ebx
  unsigned int *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // r15
  signed int j; // esi
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rbx
  HINSTANCE v16; // rbx
  __int64 *v17; // rax
  unsigned int *v18; // rax
  unsigned int *v19; // rsi
  signed int i; // edi
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // esi
  HMENU v24; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  STGMEDIUM v28; // [rsp+88h] [rbp-78h] BYREF
  char uID[1056]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      v18 = (unsigned int *)sub_180531798(a4, &v28);
      v19 = v18;
      if ( !v18 )
        return (unsigned int)v7;
      for ( i = *v18 - 1; i >= 0; --i )
      {
        v21 = (unsigned __int16 *)sub_180006F10(v19, i);
        v22 = sub_1800F602C(v21);
        if ( v22 )
        {
          if ( a6 == (WCHAR *)25 || a6 == (WCHAR *)32 )
          {
            v7 = sub_1800F8270((__int64)v22, 0LL, uID, 0x20Bu);
            if ( v7 >= 0 )
            {
              sub_1802602BC((unsigned __int64)uID, a3, a6 == (WCHAR *)32, 0LL);
              v7 = 0;
            }
          }
          else
          {
            v7 = 1;
          }
        }
        else
        {
          v7 = -2147467259;
        }
      }
    }
    else
    {
      if ( ((a5 - 5) & 0xFFFFFFF9) == 0 && a5 != 7 )
        return (unsigned int)sub_180252CBC(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D20E0);
      if ( a5 != 12 )
      {
        if ( ((a5 - 13) & 0xFFFFFFFC) != 0 || a5 == 14 )
          return (unsigned int)-2147467263;
        return (unsigned int)sub_180252CBC(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D20E0);
      }
      memset(&v28, 0, sizeof(v28));
      v10 = (unsigned int *)sub_180531798(a4, &v28);
      v12 = v10;
      if ( !v10 )
        return (unsigned int)v7;
      for ( j = *v10 - 1; j >= 0; --j )
      {
        v14 = (unsigned __int16 *)sub_180006F10(v12, j);
        v15 = sub_1800F602C(v14);
        if ( v15 )
        {
          if ( a6 == (WCHAR *)25 || a6 == (WCHAR *)32 )
          {
            memset(uID, 0, 0x416uLL);
            v7 = sub_1800F8270((__int64)v15, 0LL, uID, 0x20Bu);
            if ( v7 >= 0 )
            {
              v16 = 0LL;
              if ( *(_QWORD *)(a7 + 32) )
              {
                v27 = 0LL;
                v17 = sub_180124B04(&v27);
                if ( IUnknown_QueryService(*(IUnknown **)(a7 + 32), &stru_18062EE38, &iid, (void **)v17) >= 0 )
                  v16 = *(HINSTANCE *)(a7 + 32);
                sub_18006AA60(&v27);
              }
              sub_1802602BC((unsigned __int64)uID, a3, a6 == (WCHAR *)32, v16);
              v7 = 0;
            }
          }
          else
          {
            v7 = 1;
          }
        }
        else
        {
          v7 = -2147467259;
        }
      }
    }
    sub_1805317C0(v11, &v28);
    return (unsigned int)v7;
  }
  v23 = *(_DWORD *)(a7 + 12);
  SHELL32_702(hInstance, 360, 0, a7);
  if ( ((unsigned __int16)a6 & 0x100) != 0 || (unsigned int)sub_180108630() )
  {
    if ( *(_QWORD *)(a1 + 72) || (int)sub_18002A3D4((_QWORD *)(a1 + 72)) >= 0 )
    {
      memset(&mii, 0, sizeof(mii));
      v24 = *(HMENU *)a7;
      mii.hbmpItem = *(HBITMAP *)(a1 + 72);
      mii.cbSize = 80;
      mii.fMask = 128;
      if ( SetMenuItemInfoW(v24, v23 + 32, 0, &mii) )
        sub_18001EA04(*(HMENU *)a7);
    }
  }
  else
  {
    DeleteMenu(*(HMENU *)a7, v23 + 32, 0);
  }
  if ( ((unsigned __int8)a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v23 + 25, 0);
  return 1;
}
