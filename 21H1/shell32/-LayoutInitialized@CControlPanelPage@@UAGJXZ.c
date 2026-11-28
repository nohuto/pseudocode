/*
 * XREFs of ?LayoutInitialized@CControlPanelPage@@UAGJXZ @ 0x698D7BA0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelPage::LayoutInitialized@<eax>(int a1@<edi>, int a2@<esi>, CControlPanelPage *this)
{
  void *v4; // [esp+4h] [ebp-21Ch] BYREF
  void *ppvOut; // [esp+8h] [ebp-218h] BYREF
  void *v6; // [esp+Ch] [ebp-214h] BYREF
  void *v7; // [esp+10h] [ebp-210h] BYREF
  unsigned int v8[130]; // [esp+14h] [ebp-20Ch] BYREF

  if ( !*((_DWORD *)this + 1)
    && (*(int (__thiscall **)(char *, GUID *, void **))(*((_DWORD *)this - 36) + 184))(
         (char *)this - 144,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v7) >= 0 )
  {
    IUnknown_ProfferService(*((_DWORD *)this - 1), &IID_IShellSearchTargetServices, v7, (char *)this + 4);
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
           &v4,
           a1) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, int))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             v8,
             260,
             a2) >= 0
        && IUnknown_QueryService(
             *((IUnknown **)this - 1),
             (const GUID *const)&SID_SNavBar,
             &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               OID_OSearchControl,
               &_GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
               &v6) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)v6 + 32))(
            *(_DWORD *)(*(_DWORD *)v6 + 32),
            v6,
            v8,
            0);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return 0;
}
