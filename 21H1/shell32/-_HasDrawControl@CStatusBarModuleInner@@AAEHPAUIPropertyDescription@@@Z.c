/*
 * XREFs of ?_HasDrawControl@CStatusBarModuleInner@@AAEHPAUIPropertyDescription@@@Z @ 0x698BFFFD
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C00AB (-_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarModuleInner::_HasDrawControl(CStatusBarModuleInner *this, struct IPropertyDescription *a2)
{
  int v2; // edi
  int v3; // ecx
  int v4; // ecx
  void *v6[4]; // [esp+10h] [ebp-24h] BYREF
  void *v7; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+30h] [ebp-4h]

  v2 = 0;
  v7 = 0;
  v8 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const IID *const, void **), struct IPropertyDescription *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v7) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v7 + 12))(
         *(_DWORD *)(*(_DWORD *)v7 + 12),
         v7,
         0,
         v6) >= 0 )
  {
    v3 = 0;
    while ( v6[v3] == *((void **)&GUID_NULL.Data1 + v3) )
    {
      if ( ++v3 == 4 )
        goto LABEL_12;
    }
    v4 = 0;
    while ( v6[v4] == *((void **)&CLSID_DocPropStaticControl.Data1 + v4) )
    {
      if ( ++v4 == 4 )
        goto LABEL_12;
    }
    v2 = 1;
  }
LABEL_12:
  v8 = 1;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v2;
}
