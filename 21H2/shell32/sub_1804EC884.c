/*
 * XREFs of sub_1804EC884 @ 0x1804EC884
 * Callers:
 *     sub_1804E7830 @ 0x1804E7830 (sub_1804E7830.c)
 * Callees:
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     sub_1800CD5BC @ 0x1800CD5BC (sub_1800CD5BC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     sub_18023DF18 @ 0x18023DF18 (sub_18023DF18.c)
 *     sub_1803BC394 @ 0x1803BC394 (sub_1803BC394.c)
 *     sub_1804E0918 @ 0x1804E0918 (sub_1804E0918.c)
 *     sub_1804E5300 @ 0x1804E5300 (sub_1804E5300.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_49 @ 0x1804E55C4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_49.c)
 *     sub_1804E5B64 @ 0x1804E5B64 (sub_1804E5B64.c)
 *     sub_1804E6960 @ 0x1804E6960 (sub_1804E6960.c)
 *     sub_1804E80BC @ 0x1804E80BC (sub_1804E80BC.c)
 *     sub_1804E8208 @ 0x1804E8208 (sub_1804E8208.c)
 *     sub_1804E94D0 @ 0x1804E94D0 (sub_1804E94D0.c)
 *     sub_1804E957C @ 0x1804E957C (sub_1804E957C.c)
 *     sub_1804EB488 @ 0x1804EB488 (sub_1804EB488.c)
 *     sub_1804EB54C @ 0x1804EB54C (sub_1804EB54C.c)
 *     sub_1804EB7CC @ 0x1804EB7CC (sub_1804EB7CC.c)
 *     sub_1804EB858 @ 0x1804EB858 (sub_1804EB858.c)
 *     sub_1804EB8E0 @ 0x1804EB8E0 (sub_1804EB8E0.c)
 *     sub_1804EC208 @ 0x1804EC208 (sub_1804EC208.c)
 *     sub_1804EC518 @ 0x1804EC518 (sub_1804EC518.c)
 *     sub_1804ECF24 @ 0x1804ECF24 (sub_1804ECF24.c)
 *     sub_1804ED104 @ 0x1804ED104 (sub_1804ED104.c)
 *     sub_1804ED234 @ 0x1804ED234 (sub_1804ED234.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804EC884(__int64 a1, HMENU a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rax
  int v6; // r13d
  __int64 v7; // r15
  DWORD v8; // eax
  void *v9; // rbx
  void *v10; // rax
  int v11; // ebx
  int v12; // eax
  int v14; // r12d
  __int64 v15; // r8
  BOOL v16; // r15d
  int v17; // r13d
  int i; // r12d
  __int64 v19; // rcx
  HKEY v20; // rbx
  __int64 v21; // rcx
  int v22; // eax
  signed int v23; // ebx
  int v24; // [rsp+30h] [rbp-D0h]
  void *v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  __int64 *v30; // [rsp+60h] [rbp-A0h]
  char v31; // [rsp+68h] [rbp-98h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v33; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h] BYREF
  void *v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  MENUINFO v39; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v40[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR NewItem[1768]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[32]; // [rsp+1030h] [rbp+F30h] BYREF
  _UNKNOWN *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 88) )
  {
    v5 = sub_180049F60(4);
    *(_QWORD *)(a1 + 88) = v5;
    if ( v5 )
    {
      v4 = 1;
      v6 = 0;
      v24 = 0;
      sub_1803BC394((__int64)v40, (__int64)"ShellNewContextMenuCreate");
      v40[0] = off_1805F0DD8;
      sub_1804E94D0((__int64)v40);
      DeleteMenu(a2, 0, 0x400u);
      pv = sub_1804EC518(a1);
      v26 = sub_1804EB858(a1);
      v7 = sub_1804EB7CC(a1);
      v27 = v7;
      v8 = WaitForSingleObjectEx(*(HANDLE *)(a1 + 152), 0xFFFFFFFF, 0);
      if ( v8 == 258 )
      {
        sub_1801E9A14((int)retaddr, 2316, (int)"shell\\shell32\\unicpp\\newmenu.cpp", 0x800705B4);
      }
      else
      {
        if ( v8 )
        {
          sub_1801DDB74((int)retaddr, 2569, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
          __debugbreak();
        }
        sub_1800428C0((HANDLE *)(a1 + 160), &v25);
        v9 = v25;
        if ( !v25 )
          sub_180121B74((int)retaddr, 2303, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147023436);
        if ( v9 )
        {
          sub_18004C924(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            L"Classes",
            0x10000020u,
            (LPVOID *)(a1 + 112));
          sub_18005B580(v9);
        }
      }
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v10 = sub_1800CD5BC();
      if ( !v10 )
      {
        v11 = -2147024882;
        sub_1800D1940((int)retaddr, 592, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", -2147024882);
LABEL_17:
        sub_1800D1940((int)retaddr, 2321, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v11);
        sub_18003D200((__int64)&v35);
        std::stringbuf::~stringbuf(v40);
        return (unsigned int)v11;
      }
      v12 = sub_1804E0918((__int64)v10, &v35);
      v11 = v12;
      if ( v12 >= 0 )
        v11 = 0;
      else
        sub_1800D1940((int)retaddr, 593, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v12);
      if ( v11 < 0 )
        goto LABEL_17;
      v30 = &v35;
      v31 = 1;
      v14 = (int)v36;
      v25 = v36;
      v15 = *(_QWORD *)(a1 + 112);
      if ( v15 || v36 )
      {
        v16 = 1;
        v17 = 0;
        sub_1804E5300(&v33, (__int64)&v35, v15);
        for ( i = 0; i < 61; ++i )
        {
          if ( sub_1804E80BC((__int64 *)&v33) )
            break;
          memset(NewItem, 0, 0xDC8uLL);
          hKey = 0LL;
          if ( sub_1804E6960((_QWORD **)&v33, NewItem, &hKey) )
          {
            if ( !v17 )
            {
              v16 = sub_1804EB488(a1, 0x40000000u) == 0;
              v17 = 1;
            }
            v20 = hKey;
            if ( v16 || (unsigned int)sub_1804ED104(v19, &NewItem[1508]) )
            {
              if ( v20 )
              {
                sub_1804EC208(v20, (__int64)NewItem);
                ++v24;
              }
              if ( !v16 && (unsigned int)sub_18023DF18() && !(unsigned int)sub_1804EB54C(a1, &NewItem[1508]) )
                *(_DWORD *)&NewItem[8] |= 0x40u;
              if ( (unsigned int)sub_1804ED234(a1, NewItem, pv, v26, v27) )
              {
                v22 = sub_1804EB8E0(v21, i, (__int64)NewItem);
                sub_1804ECF24(a1, v20, a2, (unsigned int)(*(_DWORD *)(a1 + 64) + v22), NewItem);
              }
            }
            RegCloseKey(v20);
          }
          sub_1804E8208(&v33);
        }
        if ( lpMem )
          sub_18011498C(lpMem);
        if ( v33 )
          sub_18011498C(v33);
        v6 = v24;
        v14 = (int)v25;
        v7 = v27;
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(hInstance, 0x3065u, Buffer, 32);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 67;
        mi.fState = 3;
        mi.fType = 0;
        mi.wID = *(_DWORD *)(a1 + 64) + 3;
        mi.dwTypeData = Buffer;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v39.cbSize = 40;
      v39.fMask = 16;
      v39.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v39);
      if ( *(int *)(a1 + 96) > 0 )
      {
        v23 = *(_DWORD *)(a1 + 96);
        if ( v23 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v23, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      sub_1804E5B64(a1, 1);
      CoTaskMemFree(pv);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      sub_1804E957C((__int64)v40, v14, v6);
      sub_18003D1B4(&v35);
      sub_18003D200((__int64)&v35);
      std::stringbuf::~stringbuf(v40);
    }
  }
  return v4;
}
