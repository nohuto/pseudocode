/*
 * XREFs of ?CanInvoke@CControlPanelNavLinkCommand@@QAE_NPAUIOpenControlPanel@@@Z @ 0x69CF2391
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge CControlPanelNavLinkCommand::CanInvoke@<al>(
        CControlPanelNavLinkCommand *this@<ecx>,
        int a2@<esi>,
        struct IOpenControlPanel *a3)
{
  bool v4; // bl
  void *v6; // [esp+8h] [ebp-214h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-210h] BYREF
  _BYTE v8[520]; // [esp+10h] [ebp-20Ch] BYREF

  ppv = a3;
  v4 = 1;
  if ( *(_DWORD *)this == 2 )
  {
    if ( a3 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(IOpenControlPanel *), struct IOpenControlPanel *))a3->lpVtbl->AddRef)(
        a3->lpVtbl->AddRef,
        a3);
    }
    else if ( CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) < 0 )
    {
      return 0;
    }
    if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **, int))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
           &v6,
           a2) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v6 + 20))(*(_DWORD *)(*(_DWORD *)v6 + 20), v6, 0x2000);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _BYTE *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           *((_DWORD *)this + 2),
           v8) >= 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
