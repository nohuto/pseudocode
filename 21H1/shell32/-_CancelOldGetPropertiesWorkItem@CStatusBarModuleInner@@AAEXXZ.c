/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D (-_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9 (-OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 *     ??1CStatusBarModuleInner@@UAE@XZ @ 0x698F84E7 (--1CStatusBarModuleInner@@UAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AAEXW4TRACKOPERATIONEVENT@@@Z @ 0x698C2C0E (-_TrackFetchProperties@CStatusBarModuleInner@@AAEXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

void __usercall CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(
        CStatusBarModuleInner *this@<ecx>,
        struct IUnknown **a2@<esi>)
{
  int v3; // edx
  struct IUnknown *v4; // [esp+0h] [ebp-8h]

  v3 = *((_DWORD *)this + 46);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 0);
    ATL::AtlComPtrAssign(a2, v4);
    CStatusBarModuleInner::_TrackFetchProperties(this, 1);
  }
}
