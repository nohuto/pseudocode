/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698AF887 (-CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AAEXW4TRACKOPERATIONEVENT@@@Z @ 0x698C2C0E (-_TrackFetchProperties@CStatusBarModuleInner@@AAEXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CStatusBarModuleInner::_StartGetPropertiesWorkItem(
        CStatusBarModuleInner *this,
        struct CStatusBarModuleInner *a2)
{
  struct IShellItemArray *v3; // ecx
  HRESULT PropertiesWorkItem; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  struct IUnknown **v8; // [esp+0h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-24h]
  void **v10; // [esp+4h] [ebp-24h]
  struct IUnknown *v11; // [esp+4h] [ebp-24h]
  struct _GUID v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v12.Data1 = 0;
  v13 = 0;
  PropertiesWorkItem = IUnknown_QueryServiceObject(
                         &IID_IFrameManager,
                         *((IUnknown **)this + 35),
                         (struct IUnknown *)&OID_FrameTaskManager,
                         (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                         &v12,
                         v6,
                         v9);
  if ( PropertiesWorkItem >= 0 )
  {
    *(_DWORD *)&v12.Data2 = 0;
    LOBYTE(v13) = 1;
    PropertiesWorkItem = CreateGetPropertiesWorkItem(
                           *((IUnknown **)this + 35),
                           this,
                           a2,
                           *((struct IShellItemArray **)this + 42),
                           *((_DWORD *)this + 43),
                           *((struct IShellItemArray **)this + 44),
                           *((_DWORD *)this + 45),
                           v3,
                           (unsigned int)v3,
                           (const struct _tagpropertykey *)&v12.Data2,
                           v7,
                           v10);
    if ( PropertiesWorkItem >= 0 )
    {
      PropertiesWorkItem = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, int *, int))(*(_DWORD *)v12.Data1 + 12))(
                             *(_DWORD *)(*(_DWORD *)v12.Data1 + 12),
                             v12.Data1,
                             *(_DWORD *)&v12.Data2,
                             TOID_StatusBarModuleGetPropertiesTask,
                             1);
      if ( PropertiesWorkItem >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign(v8, v11);
        CStatusBarModuleInner::_TrackFetchProperties(this, 0);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12.Data2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return PropertiesWorkItem;
}
