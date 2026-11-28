/*
 * XREFs of sub_18007C9B0 @ 0x18007C9B0
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_18007C9A0 @ 0x18007C9A0 (sub_18007C9A0.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006B210 @ 0x18006B210 (sub_18006B210.c)
 *     sub_18007CC84 @ 0x18007CC84 (sub_18007CC84.c)
 *     sub_18007CD10 @ 0x18007CD10 (sub_18007CD10.c)
 *     sub_18007CD80 @ 0x18007CD80 (sub_18007CD80.c)
 *     sub_1800BDDD0 @ 0x1800BDDD0 (sub_1800BDDD0.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007C9B0(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HWND v12; // rcx
  IUnknown *v13; // rcx
  __int64 v14; // rcx
  HACCEL v15; // rcx
  __int64 v16; // rcx

  v2 = *(_DWORD *)(a1 + 800);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 896);
    *(_DWORD *)(a1 + 800) = v2 | 0x20000;
    if ( v6 )
    {
      sub_18006B210(v6, -2147023673);
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    v7 = (_QWORD *)(a1 + 1352);
    v8 = *(_QWORD *)(a1 + 1352);
    if ( v8 )
    {
      if ( *(_DWORD *)(a1 + 916) )
        SHCORE_140(v8, &CLSID_IFolderView, 0LL, a1 + 916);
      if ( *(_DWORD *)(a1 + 920) )
        SHCORE_140(*v7, &guidService, 0LL, a1 + 920);
      if ( *(_DWORD *)(a1 + 924) )
        SHCORE_140(*v7, &stru_18061FBD8, 0LL, a1 + 924);
      sub_180034C18((__int64 *)(a1 + 1352));
    }
    v9 = *(IUnknown **)(a1 + 1016);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1016) + 64LL))(*(_QWORD *)(a1 + 1016));
      sub_180034C40((__int64 *)(a1 + 1016));
    }
    v10 = *(_QWORD *)(a1 + 1304);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *(unsigned int *)(a1 + 1312));
    if ( (*(_DWORD *)(a1 + 800) & 0x10000) != 0 )
      sub_1800BE038(a1, L"SelectionChanged", 1LL);
    sub_18007CD80(a1);
    sub_18007CD10(a1);
    v11 = *(_QWORD *)(a1 + 840);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *(_QWORD *)(a1 + 632));
    v12 = *(HWND *)(a1 + 640);
    if ( v12 && (*(_DWORD *)(a1 + 800) & 0x200) != 0 )
      RevokeDragDrop(v12);
    v13 = *(IUnknown **)(a1 + 1216);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1216) + 32LL))(*(_QWORD *)(a1 + 1216));
      *(_QWORD *)(a1 + 640) = 0LL;
      v14 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 1216) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *(_DWORD *)(a1 + 800) &= ~0x20u;
    }
    if ( a2 && IsWindow(*(HWND *)(a1 + 632)) )
    {
      DestroyWindow(*(HWND *)(a1 + 632));
      *(_QWORD *)(a1 + 632) = 0LL;
    }
    v15 = *(HACCEL *)(a1 + 648);
    if ( v15 )
      DestroyAcceleratorTable(v15);
    sub_180035558((__int64 *)(a1 + 1048));
    sub_180035558((__int64 *)(a1 + 1056));
    EndMenu();
    sub_1800BDDD0(a1);
    IUnknown_SetSite(*(IUnknown **)(a1 + 840), 0LL);
    IUnknown_SetSite(*(IUnknown **)(a1 + 1304), 0LL);
    sub_18007CC84(*(_QWORD *)(a1 + 552), *(unsigned int *)(a1 + 1124));
    *(_DWORD *)(a1 + 1124) = 0;
    v16 = *(_QWORD *)(a1 + 560);
    *(_QWORD *)(a1 + 560) = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    sub_180034C40((__int64 *)(a1 + 552));
  }
  return 0LL;
}
