/*
 * XREFs of sub_1803D2868 @ 0x1803D2868
 * Callers:
 *     sub_1803D25A0 @ 0x1803D25A0 (sub_1803D25A0.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180051160 @ 0x180051160 (sub_180051160.c)
 *     ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180087BC0 (--0__crt_deferred_errno_cache@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012DC10 @ 0x18012DC10 (sub_18012DC10.c)
 *     sub_18012DD3C @ 0x18012DD3C (sub_18012DD3C.c)
 *     sub_18012DFEC @ 0x18012DFEC (sub_18012DFEC.c)
 *     sub_18012E5C4 @ 0x18012E5C4 (sub_18012E5C4.c)
 *     sub_18012EA8C @ 0x18012EA8C (sub_18012EA8C.c)
 *     Global_WindowsStorage_Untyped_rgshil @ 0x18024F1C4 (Global_WindowsStorage_Untyped_rgshil.c)
 *     sub_1802560B8 @ 0x1802560B8 (sub_1802560B8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_34 @ 0x1803D1DB8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_34.c)
 *     sub_1803D1E84 @ 0x1803D1E84 (sub_1803D1E84.c)
 *     sub_1803D2250 @ 0x1803D2250 (sub_1803D2250.c)
 *     sub_1803D22B4 @ 0x1803D22B4 (sub_1803D22B4.c)
 *     sub_1803D262C @ 0x1803D262C (sub_1803D262C.c)
 *     sub_1803D340C @ 0x1803D340C (sub_1803D340C.c)
 *     sub_1803D3D20 @ 0x1803D3D20 (sub_1803D3D20.c)
 *     sub_18053AD64 @ 0x18053AD64 (sub_18053AD64.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803D2868(__int64 a1, HMENU a2)
{
  unsigned int v4; // ebx
  int **v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  int *v8; // rax
  int v9; // ecx
  int v10; // r12d
  int v11; // r13d
  char *v12; // r15
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r14
  __int64 v21; // rax
  UINT MenuItemCount; // eax
  _WORD *v23; // rax
  unsigned __int8 v24; // r15
  char v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edx
  UINT v31; // eax
  BOOL v32; // eax
  __int64 v33; // rcx
  unsigned __int8 v34; // r9
  _WORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  UINT v40; // eax
  BOOL inserted; // eax
  __int64 v42; // rcx
  UINT v43; // eax
  _BYTE v45[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+38h] [rbp-C8h]
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v48; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-18h] BYREF
  HGDIOBJ ho; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v52; // [rsp+F8h] [rbp-8h] BYREF
  RTL_SRWLOCK v53[40]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v54[40]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+488h] [rbp+388h]

  sub_180051160((__int64)v53, (__int64)"OpenWithMenuInitMenuPopup");
  v53[0].Ptr = off_1805E3D68;
  sub_1803D340C(v53);
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 64)
    || (v5 = (int **)(a1 + 72), v6 = sub_180049F60(4), (*(_QWORD *)(a1 + 72) = v6) == 0LL)
    || (int)sub_1803D22B4((__int64 *)(a1 + 72), *(const WCHAR **)(a1 + 96)) < 0 )
  {
    v30 = *(_DWORD *)(a1 + 64) != 0 ? 0x80004005 : 0;
LABEL_53:
    sub_180049CBC(v53, v30);
    goto LABEL_54;
  }
  v7 = sub_180049F60(4);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v5;
    if ( *v5 )
      v9 = *v8;
    else
      v9 = 0;
    if ( v9 >= 16 )
    {
      v10 = 16;
    }
    else if ( v8 )
    {
      v10 = *v8;
    }
    else
    {
      v10 = 0;
    }
    v11 = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        v13 = (_QWORD *)sub_180049680(*v5, v11);
        sub_1803D2250((_WORD *)v12 + 8, v14, v13[2]);
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        LODWORD(v49) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
        HIDWORD(v49) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v49, v17) + 60);
        __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&ho);
        v18 = sub_1803D262C(v13);
        if ( (int)sub_18002A470(0LL, v18, v19, (unsigned int *)&v49, &ho) >= 0
          && *v13
          && (int)sub_18053AD64(*v13, v45) >= 0 )
        {
          __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&v50);
          v20 = (HBITMAP)ho;
          if ( (int)sub_1803D1E84(ho, (__int64)v45, (LONG *)&v49, (int *)&v49, (int *)&v49, (HBITMAP *)&v50) >= 0 )
          {
            v21 = v50;
            v46 = v50;
            v50 = 0LL;
            ho = 0LL;
            if ( v20 )
            {
              DeleteObject(v20);
              v21 = v46;
            }
            v20 = (HBITMAP)v21;
          }
          sub_1802560B8((void **)&v50);
        }
        else
        {
          v20 = (HBITMAP)ho;
        }
        ho = 0LL;
        *((_QWORD *)v12 + 68) = v20;
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v11 + *(_DWORD *)(a1 + 68) + 2;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v20;
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 104), 0x7FFFFFFF, (__int64)v12) == -1 )
        {
          LocalFree(v12);
          sub_180049CBC(v53, -2147024882);
          sub_1802560B8(&ho);
          goto LABEL_54;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        sub_1802560B8(&ho);
        ++v11;
        v5 = (int **)(a1 + 72);
        if ( v11 >= v10 )
          goto LABEL_26;
      }
      v30 = -2147024882;
      goto LABEL_53;
    }
LABEL_26:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    if ( !sub_18012EA8C(dword_180703AD8) )
    {
      v35 = *(_WORD **)(a1 + 96);
      if ( v35 && *v35 == 46 && v35[1] )
      {
        LoadStringW(hInstance, 0x1506u, Buffer, 80);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 66;
        mi.wID = *(_DWORD *)(a1 + 68) + 1;
        mi.dwTypeData = Buffer;
        __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&v49);
        LODWORD(v50) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v37, v36) + 56);
        HIDWORD(v50) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v50, v38) + 60);
        v39 = sub_1803D3D20(v50, &v49);
        if ( v39 >= 0 )
        {
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)v49;
        }
        else
        {
          sub_180121B74((int)retaddr, 833, (int)"shell\\shell32\\openwithmenu.cpp", v39);
        }
        v40 = GetMenuItemCount(a2);
        inserted = InsertMenuItemW(a2, v40, 1, &mi);
        v42 = v49;
        if ( inserted )
          v42 = 0LL;
        v49 = v42;
        sub_1802560B8((void **)&v49);
      }
      goto LABEL_51;
    }
    sub_18012DC10(v54);
    v23 = *(_WORD **)(a1 + 96);
    if ( v23 && *v23 == 46 && v23[1] )
    {
      v24 = 1;
      v25 = sub_18012DFEC();
      if ( v25 )
      {
        LoadStringW(hInstance, 0x1506u, Buffer, 80);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 66;
        mi.wID = *(_DWORD *)(a1 + 68) + 1;
        mi.dwTypeData = Buffer;
        __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&v49);
        LODWORD(v50) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v27, v26) + 56);
        HIDWORD(v50) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v50, v28) + 60);
        v29 = sub_1803D3D20(v50, &v49);
        if ( v29 >= 0 )
        {
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)v49;
        }
        else
        {
          sub_180121B74((int)retaddr, 805, (int)"shell\\shell32\\openwithmenu.cpp", v29);
        }
        v31 = GetMenuItemCount(a2);
        v32 = InsertMenuItemW(a2, v31, 1, &mi);
        v33 = v49;
        if ( v32 )
          v33 = 0LL;
        v49 = v33;
        sub_1802560B8((void **)&v49);
        v34 = 1;
        goto LABEL_41;
      }
    }
    else
    {
      v24 = 0;
      v25 = 0;
    }
    v34 = 0;
LABEL_41:
    sub_18012E5C4((__int64)v54, v24, v25, v34);
    sub_18012DD3C((__int64)v54);
LABEL_51:
    LoadStringW(hInstance, 0x1502u, Buffer, 80);
    memset(&v48, 0, sizeof(v48));
    v48.cbSize = 80;
    *(_QWORD *)&v48.fMask = 50LL;
    v48.wID = *(_DWORD *)(a1 + 68);
    v48.dwTypeData = Buffer;
    v43 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v43, 1, &v48);
    *(_DWORD *)(a1 + 64) = 0;
    v52.cbSize = 40;
    memset(&v52.cyMax, 0, 28);
    v52.fMask = 16;
    v52.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v52);
    sub_180049CBC(v53, 0);
    v4 = 1;
  }
LABEL_54:
  std::stringbuf::~stringbuf(v53);
  return v4;
}
