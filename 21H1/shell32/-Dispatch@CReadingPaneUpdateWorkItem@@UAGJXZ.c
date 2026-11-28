/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z @ 0x698B29AF (-_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AllowPreviewForItem@@YG_NPAUIShellItem@@@Z @ 0x69B918FE (-AllowPreviewForItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F (-GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z.c)
 *     ?IsReadingPaneEnabled@@YGHXZ @ 0x69BEEF55 (-IsReadingPaneEnabled@@YGHXZ.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z @ 0x69BEF4CB (-_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IAEXABU_GUID@@@Z @ 0x69BEF804 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IAEXABU_GUID@@@Z.c)
 */

int __stdcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneModuleInner **this)
{
  int v1; // esi
  int v2; // eax
  bool v3; // bl
  struct IShellItemVtbl *lpVtbl; // ecx
  int v5; // esi
  int v6; // eax
  int v8; // [esp-4h] [ebp-9Ch]
  struct _GUID *v9; // [esp+0h] [ebp-98h]
  enum HANDLERFLAGS *v10; // [esp+4h] [ebp-94h]
  struct _GUID v11; // [esp+10h] [ebp-88h] BYREF
  int v12; // [esp+20h] [ebp-78h]
  int v13; // [esp+24h] [ebp-74h]
  int v14; // [esp+28h] [ebp-70h] BYREF
  struct IShellItem v15; // [esp+2Ch] [ebp-6Ch] BYREF
  void *v16; // [esp+30h] [ebp-68h] BYREF
  struct IShellItem *v17; // [esp+34h] [ebp-64h] BYREF
  _BYTE v18[92]; // [esp+38h] [ebp-60h] BYREF
  int v19; // [esp+94h] [ebp-4h]

  v19 = 0;
  v17 = 0;
  v1 = -2147467259;
  if ( this[11] )
  {
    v2 = CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)(this + 11),
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&v17,
           1);
    v12 = v2;
    if ( v2 < 0 )
    {
      v1 = v2;
      goto LABEL_22;
    }
    CReadingPaneModuleInner::_CollectSqmData(this[14], v17);
    if ( IsReadingPaneEnabled() && IsReadingPaneVisible(*((IUnknown **)this[14] + 35)) )
    {
      v13 = 1;
      v3 = 0;
      if ( GetPreviewerCLSID(&v15, v9, v10) < 0 )
        v13 = 0;
      else
        v3 = AllowPreviewForItem(v17) == 0;
    }
    else
    {
      v13 = 0;
      v3 = 0;
    }
    v15.lpVtbl = 0;
    v16 = 0;
    v14 = 39;
    LOBYTE(v19) = 1;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, void **))v17->lpVtbl->BindToHandler)(
           v17->lpVtbl->BindToHandler,
           v17,
           0,
           &BHID_AssociationArray,
           &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &v16) < 0 )
      lpVtbl = v15.lpVtbl;
    else
      lpVtbl = (struct IShellItemVtbl *)((*(int (__thiscall **)(_DWORD, void *, int, int, const wchar_t *, _BYTE *, int *))(*(_DWORD *)v16 + 16))(
                                           *(_DWORD *)(*(_DWORD *)v16 + 16),
                                           v16,
                                           16,
                                           16,
                                           L"{e357fccd-a995-4576-b01f-234630154e96}",
                                           v18,
                                           &v14) >= 0);
    v5 = 0;
    if ( v13 )
    {
      if ( v3 )
      {
        v6 = 2;
        v5 = -2147217659;
LABEL_20:
        CReadingPaneModuleInner::_UpdateCoverSheets((int)this[14], v6, 0, v5);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
        v1 = v12;
        goto LABEL_22;
      }
      CReadingPaneModuleInner::_SetCurrentCLSID(this[14], &v11);
      v8 = 4;
    }
    else
    {
      if ( !lpVtbl )
      {
        v5 = -2147217660;
        v6 = 1;
        goto LABEL_20;
      }
      CReadingPaneModuleInner::_SetCurrentCLSID(this[14], &stru_69892930);
      v5 = 0;
      v8 = 5;
    }
    v6 = v8;
    goto LABEL_20;
  }
LABEL_22:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  return v1;
}
