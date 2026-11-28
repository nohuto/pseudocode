/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EAEXKABU_GUID@@@Z @ 0x104062C0 (-_ShowRunningShares@DeviceHierarchy@@EAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow_____lambda_39a1aa368904f0d7781fac31f53f5a21___ @ 0x10376F25 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10376F25.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IAEJXZ @ 0x10379AC7 (-_InitializeRunningShares@FlowUIBase@@IAEJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4 (-ShowError@ProgressTile@@QAEJXZ.c)
 */

void __userpurge FlowUIBase::_ShowRunningShares(
        FlowUIBase *this@<ecx>,
        double a2@<st0>,
        unsigned int a3,
        const struct _GUID *a4)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // esi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // eax
  DirectUI::Element *v9; // ebx
  int *v10; // eax
  int v11; // esi
  int v12; // eax
  DirectUI::Value *v13; // ecx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // eax
  _DWORD *Children; // eax
  _DWORD *v17; // esi
  int v18; // ebx
  _DWORD *v19; // eax
  _DWORD *v20; // eax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // eax
  struct _GUID *v26; // [esp+0h] [ebp-34h]
  struct _GUID *v27; // [esp+4h] [ebp-30h]
  DirectUI::Element *v28; // [esp+Ch] [ebp-28h]
  int v29; // [esp+10h] [ebp-24h]
  ProgressTile *v30; // [esp+14h] [ebp-20h]
  ProgressTile *v31; // [esp+14h] [ebp-20h]
  DirectUI::Element *v32; // [esp+18h] [ebp-1Ch] BYREF
  DirectUI::Value *v33; // [esp+1Ch] [ebp-18h] BYREF
  _BYTE v34[4]; // [esp+20h] [ebp-14h] BYREF
  _DWORD v35[3]; // [esp+24h] [ebp-10h] BYREF

  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v28 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = v8;
  v32 = v8;
  *((_BYTE *)this + 200) = 0;
  if ( a3 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v33 = 0;
    v14 = StrToID(L"ilProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v15, &v33);
    v17 = Children;
    if ( !Children )
      goto LABEL_20;
    v29 = *Children & 0xFFFFFFF;
    v18 = v29 - 1;
    if ( v29 - 1 >= 0 )
    {
      v19 = Children + 1;
      while ( 1 )
      {
        if ( ((unsigned int)&_ImageBase & *v17) != 0 )
          v19 = (_DWORD *)*v19;
        v30 = (ProgressTile *)v19[v18];
        if ( DirectUI::Element::GetLayoutPos(v30) == -3 )
          DirectUI::Element::Destroy(v30, 1);
        v20 = ((unsigned int)&_ImageBase & *v17) != 0 ? (_DWORD *)v17[1] : v17 + 1;
        v31 = (ProgressTile *)element_cast<ProgressTile>((void *)v20[v18]);
        if ( IsEqualGUID(v26, v27) )
          break;
        --v18;
        v19 = v17 + 1;
        if ( v18 < 0 )
          goto LABEL_19;
      }
      ProgressTile::ShowError(v31);
      v21 = StrToID(L"eErrorCancel");
      *((_DWORD *)this + 56) = DirectUI::Element::FindDescendent(v31, v21);
    }
LABEL_19:
    v9 = v32;
    if ( !v29 )
    {
LABEL_20:
      v22 = StrToID(L"eNoRunningShare");
      v23 = DirectUI::Element::FindDescendent(this, v22);
      DirectUI::Element::SetLayoutPos(v23, -1);
      v24 = StrToID(L"eRunningShareList");
      v25 = DirectUI::Element::FindDescendent(this, v24);
      DirectUI::Element::SetLayoutPos(v25, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    v13 = v33;
    if ( v33 )
    {
      v33 = 0;
      DirectUI::Value::Release(v13);
    }
  }
  else
  {
    v35[0] = this;
    v35[1] = v8;
    v35[2] = Descendent;
    v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow_____lambda_39a1aa368904f0d7781fac31f53f5a21___(
            (int *)&v33,
            v35);
    v11 = *v10;
    *v10 = 0;
    v12 = (int)v33;
    v32 = (DirectUI::Element *)v11;
    if ( v33 )
    {
      v33 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v12);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 37) + 68))(
      *(_DWORD *)(**((_DWORD **)this + 37) + 68),
      *((_DWORD *)this + 37),
      v11);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Share_ViewToRunningShares,
      (int)v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v34);
  FireContentTransition(v9, v28, a2, 0, (struct DirectUI::Element *)v26, &v27->Data1);
  if ( !*((_DWORD *)this + 56) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
