/*
 * XREFs of _EnumCommonTasks@8 @ 0x69AA0630
 * Callers:
 *     _SHELL32_EnumCommonTasks@8 @ 0x69AD4780 (_SHELL32_EnumCommonTasks@8.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69B4C242 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496 (-OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564 (-GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 */

int __stdcall EnumCommonTasks(struct IUnknown *a1, void **a2)
{
  struct IUnknown ***v2; // esi
  HRESULT IEnumUICommandWithArray; // edi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+0h] [ebp-28h]
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  const struct _GUID *v14; // [esp+0h] [ebp-28h]
  void **v15; // [esp+4h] [ebp-24h]
  void **v16; // [esp+4h] [ebp-24h]
  void **v17; // [esp+4h] [ebp-24h]
  void **v18; // [esp+4h] [ebp-24h]
  void **v19; // [esp+4h] [ebp-24h]
  struct IUnknown ***v20; // [esp+Ch] [ebp-1Ch] BYREF
  void *v21; // [esp+10h] [ebp-18h] BYREF
  void *v22; // [esp+14h] [ebp-14h] BYREF
  void *v23; // [esp+18h] [ebp-10h] BYREF
  void *v24; // [esp+1Ch] [ebp-Ch] BYREF
  void *p; // [esp+20h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = (struct IUnknown ***)DPA_Create(3);
  v20 = v2;
  if ( !v2 )
    return -2147024882;
  if ( EnumOpenTasks(a1, (const unsigned __int16 *)&p) >= 0 )
  {
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&v20, p, v4) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  if ( GetCanonicalCommand(
         (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         (int)L"Windows.IncludeInLibrary",
         (const unsigned __int16 *)&v24,
         v10,
         v15) >= 0 )
  {
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&v20, v24, v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 4))(*(_DWORD *)(*(_DWORD *)v24 + 4), v24);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
  }
  if ( GetCanonicalCommand(
         (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         (int)L"Windows.Share",
         (const unsigned __int16 *)&v23,
         v11,
         v16) >= 0 )
  {
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&v20, v23, v6) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 4))(*(_DWORD *)(*(_DWORD *)v23 + 4), v23);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  }
  if ( GetCanonicalCommand(
         (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         (int)L"Windows.Sync",
         (const unsigned __int16 *)&v22,
         v12,
         v17) >= 0 )
  {
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&v20, v22, v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
  }
  if ( GetCanonicalCommand(
         (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         (int)L"Windows.NewFolder",
         (const unsigned __int16 *)&v21,
         v13,
         v18) >= 0 )
  {
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&v20, v21, v8) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 4))(*(_DWORD *)(*(_DWORD *)v21 + 4), v21);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                              0,
                              0,
                              0,
                              v2[1],
                              (unsigned int)*v2,
                              (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                              a2,
                              v14,
                              v19);
  DPA_DestroyCallback(
    (HDPA)v2,
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  v20 = 0;
  return IEnumUICommandWithArray;
}
