/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18009DA1C
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18009D928 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18004E224 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  IUnknown *v2; // rcx
  HRESULT v3; // eax
  void *v4; // rcx
  bool v5; // si
  _DWORD *v6; // rbx
  IUnknown *v7; // rcx
  int *v8; // rbx
  IUnknown *v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v12[0] = 1;
  v2 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(v2, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  v4 = ppvOut;
  if ( v3 >= 0 && ppvOut )
  {
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
            ppvOut,
            &CLSID_CommandFolder,
            v12);
    v11 = v12[0];
    if ( v10 < 0 )
      v11 = 0;
    v12[0] = v11;
    v4 = ppvOut;
  }
  v5 = v12[0] != 0;
  if ( v4 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = (_DWORD *)((char *)this + 256);
  if ( v5 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 27);
    *v6 = 0;
    if ( IUnknown_QueryService(
           v7,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)this + 64);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    v8 = (int *)((char *)this + 256);
    if ( !*((_DWORD *)this + 64) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 27),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)this + 64);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      if ( !*v8 )
      {
        v9 = (IUnknown *)*((_QWORD *)this + 27);
        v12[0] = 0;
        v13 = EP_Commands;
        IUnknown_GetExplorerPaneState(v9, &v13, v12);
        *v8 = v12[0] & 2;
      }
    }
  }
  else
  {
    *v6 = 1;
  }
}
