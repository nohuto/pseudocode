/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ @ 0x10284388 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286176 (-IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10287C30 (-TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AAE_NW4OPENWITH_STORETILE@1@@Z @ 0x10287E68 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AAE_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV-$ComPtr@UIAssocHandler@@@WRL@Micro.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z @ 0x1028BA84 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  const struct _GUID *v3; // edi
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  const unsigned __int16 *v6; // esi
  OpenWithTelemetry *v7; // ecx
  DirectUI::Element *v8; // ecx
  int v9; // esi
  int v10; // eax
  int v11; // edi
  IUnknown **v12; // edi
  int v13; // ecx
  unsigned __int64 v14; // [esp+8h] [ebp-40h]
  struct DirectUI::Element *v15; // [esp+Ch] [ebp-3Ch]
  int v16; // [esp+Ch] [ebp-3Ch]
  struct DirectUI::Element *v17; // [esp+10h] [ebp-38h]
  int v18; // [esp+20h] [ebp-28h]
  int v19; // [esp+24h] [ebp-24h] BYREF
  int v20; // [esp+28h] [ebp-20h]
  int v21; // [esp+2Ch] [ebp-1Ch]
  _BYTE v22[20]; // [esp+30h] [ebp-18h] BYREF

  v20 = (int)a2;
  v3 = (const struct _GUID *)(*((_DWORD *)this + 350) + 8);
  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OpenWithTelemetry>::get(_lambda_5b0d6891bdf561edb0dc837238518d9d_::_lambda_invoker_cdecl_);
  HIDWORD(v14) = v5;
  LODWORD(v14) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v14) )
  {
    v6 = (const unsigned __int16 *)*((_DWORD *)this + 44);
    wil::details::static_lazy<OpenWithTelemetry>::get(_lambda_5b0d6891bdf561edb0dc837238518d9d_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::TileInvoked_(v7, v6, v3);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 144))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 144),
    *((_DWORD *)this + 10));
  v8 = (DirectUI::Element *)*((_DWORD *)this + 29);
  v15 = (struct DirectUI::Element *)*((_DWORD *)this + 31);
  v9 = 2;
  v21 = 2;
  v18 = 2;
  if ( DirectUI::Element::IsDescendent(v8, v15) )
  {
    v9 = 1;
  }
  else
  {
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 25), *((struct DirectUI::Element **)this + 31)) )
    {
      v16 = 4;
    }
    else if ( DirectUI::Element::IsDescendent(
                *((DirectUI::Element **)this + 27),
                *((struct DirectUI::Element **)this + 31)) )
    {
      v16 = 5;
    }
    else if ( DirectUI::Element::IsDescendent(
                *((DirectUI::Element **)this + 26),
                *((struct DirectUI::Element **)this + 31)) )
    {
      v16 = 7;
    }
    else
    {
      if ( !DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 28),
              *((struct DirectUI::Element **)this + 31)) )
        goto LABEL_15;
      v16 = 8;
    }
    v9 = v16;
  }
  v18 = v9;
LABEL_15:
  if ( CImmersiveOpenWithUI::IsStoreTile(v17) )
  {
    v9 = 3;
    v18 = 3;
  }
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v9 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 31));
    if ( v9 != 4 )
      *((_BYTE *)this + 293) = 1;
  }
  if ( *((_BYTE *)this + 292) )
    v21 = ((unsigned __int8)~*(_BYTE *)(v20 + 8) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled((struct AppItemList **)this);
  v10 = *((_DWORD *)this + 69);
  *((_BYTE *)this + 290) = 1;
  if ( ((v10 & 4) == 0 || v9 == 3) && (v9 != 8 || (v10 & 0x800) == 0) )
  {
    v19 = 0;
    v11 = *((_DWORD *)this + 43);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           0,
           &BHID_DataObject,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           &v19) >= 0 )
    {
      v12 = (IUnknown **)v20;
      IUnknown_SetSite(*(IUnknown **)v20, this != 0 ? (IUnknown *)this + 4 : 0);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired((bool)this, (int)v12);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))(*v12)->__vftable[2].Release)(
        (*v12)->__vftable[2].Release,
        *v12,
        v19);
      IUnknown_SetSite(*v12, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ImmersiveOpenWithUI_InvokeApp,
          v13,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v22);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v9 = v18;
  }
  CImmersiveOpenWithUI::_OnClose(this, v9, v21, *(_DWORD *)v20);
}
