/*
 * XREFs of sub_18002AF2C @ 0x18002AF2C
 * Callers:
 *     sub_18001B2E0 @ 0x18001B2E0 (sub_18001B2E0.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_18002B2F4 @ 0x18002B2F4 (sub_18002B2F4.c)
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002AF2C(__int64 a1, IUnknown **a2, int a3)
{
  HRESULT v4; // ebx
  unsigned int v5; // esi
  UINT v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  ULONG_PTR v13; // rax
  __int64 v14; // rcx
  UINT v15; // ecx
  HMENU v16; // rcx
  __int64 v17; // r13
  __int64 v18; // rax
  unsigned int v20; // ebx
  __int64 v21; // r8
  __int64 v23; // [rsp+38h] [rbp-C8h]
  int SystemMetrics; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v26; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon[2]; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v31; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 32;
  if ( (unsigned int)(a3 + 1) < 0x20 )
    v7 = a3 + 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      v8 = v7 - 1;
      if ( v5 >= v7 - 1 || (unsigned int)sub_18002B340(*a2) )
      {
        v4 = sub_1800484CC(a1, 64LL, 296LL, &v26);
        if ( v4 >= 0 )
          break;
      }
LABEL_27:
      ++v5;
      ++a2;
      if ( v5 >= v7 )
        return (unsigned int)v4;
    }
    v9 = v26;
    if ( v5 >= v8 )
      v4 = 0;
    else
      v4 = SHGetIDListFromObject(*a2, (LPITEMIDLIST *)(v26 + 16));
    if ( v4 < 0 )
      goto LABEL_26;
    if ( v5 >= v8 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v20 = SystemMetrics;
      v25 = GetSystemMetrics(50);
      if ( (int)sub_180075B80(0, 1001, v20, v25, (__int64)hIcon) >= 0 )
      {
        sub_18002A470((__int64)hIcon[0], 0, v21, (unsigned int *)&SystemMetrics, (_QWORD *)(v9 + 24));
        DestroyIcon(hIcon[0]);
      }
      LoadStringW(hInstance, 0x8714u, (LPWSTR)(v9 + 34), 128);
    }
    else
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))(*a2)->lpVtbl[1].Release)(*a2, 0LL, &pv) >= 0 )
      {
        sub_180092E30(v9 + 34, 128LL, pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &stru_180620E00,
             &v28) >= 0 )
      {
        LODWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 56);
        HIDWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v23, v12) + 60);
        (*(void (__fastcall **)(__int64, __int64, __int64, ULONG_PTR))(*(_QWORD *)v28 + 24LL))(
          v28,
          v23,
          536870916LL,
          v9 + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW_0((PCWSTR)(v9 + 34), 0x26u) )
    {
      *(_QWORD *)(v9 + 8) = v9 + 34;
      v13 = v9 + 34;
    }
    else
    {
      v13 = v9 + 32;
      *(_WORD *)(v9 + 32) = 38;
      *(_QWORD *)(v9 + 8) = v9 + 32;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)(v13 + 2 * v14) );
    *(_DWORD *)(v9 + 4) = v14;
    mi.cbSize = 80;
    memset(&mi.fMask, 0, 0x4CuLL);
    mi.dwTypeData = (LPWSTR)(v9 + 34);
    v4 = 0;
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    v15 = v6 + *(_DWORD *)(a1 + 268);
    mi.dwItemData = v9;
    mi.wID = v15;
    v16 = *(HMENU *)(a1 + 272);
    mi.hbmpItem = *(HBITMAP *)(v9 + 24);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v16, v6, 1, &mi) )
      {
        v4 = sub_1800B4744();
        if ( v4 < 0 )
          goto LABEL_26;
      }
      if ( v5 == v8 )
      {
        v31.cbSize = 80;
        memset(&v31.fMask, 0, 0x4CuLL);
        v17 = a1;
        v31.fMask = 256;
        v31.fType = 2048;
        v4 = 0;
        if ( InsertMenuItemW(*(HMENU *)(a1 + 272), v6, 1, &v31) )
          goto LABEL_25;
        v4 = sub_1800B4744();
LABEL_24:
        if ( v4 >= 0 )
        {
LABEL_25:
          v18 = v6++;
          *(_QWORD *)(v17 + 8 * v18 + 8) = v9;
          v9 = 0LL;
          v26 = 0LL;
        }
LABEL_26:
        sub_18002B2F4(v9);
        goto LABEL_27;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v16, 0, 1, &mi) )
      {
        v17 = a1;
        goto LABEL_25;
      }
      v4 = sub_1800B4744();
    }
    v17 = a1;
    goto LABEL_24;
  }
  return (unsigned int)v4;
}
