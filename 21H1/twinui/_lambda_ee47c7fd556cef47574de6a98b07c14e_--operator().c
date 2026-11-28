/*
 * XREFs of _lambda_ee47c7fd556cef47574de6a98b07c14e_::operator() @ 0x1028DC17
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00 (-FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291AC8 (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXPAUHWND__@@0_N0@Z @ 0x10291D2A (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXPAUHWND__@@0_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@@Z @ 0x10293111 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$_ea_10293111.c)
 */

int __thiscall lambda_ee47c7fd556cef47574de6a98b07c14e_::operator()(HWND **this)
{
  HWND ModernAppWindow; // ebx
  int v3; // esi
  volatile signed __int32 *v4; // esi
  struct InputDial::InputDialTelemetry *v5; // eax
  struct InputDial::InputDialTelemetry *v6; // eax
  _BYTE v8[4]; // [esp+10h] [ebp-E0h] BYREF
  DWORD v9; // [esp+14h] [ebp-DCh] BYREF
  DWORD dwProcessId; // [esp+18h] [ebp-D8h] BYREF
  int v11; // [esp+1Ch] [ebp-D4h] BYREF
  void **v12; // [esp+20h] [ebp-D0h] BYREF
  _BYTE v13[12]; // [esp+24h] [ebp-CCh] BYREF
  int v14; // [esp+30h] [ebp-C0h]
  int v15; // [esp+3Ch] [ebp-B4h]
  GUID ActivityId; // [esp+44h] [ebp-ACh] BYREF
  _BYTE v17[104]; // [esp+64h] [ebp-8Ch] BYREF
  volatile signed __int32 *v18; // [esp+CCh] [ebp-24h] BYREF
  volatile signed __int32 **v19; // [esp+D8h] [ebp-18h]
  int v20; // [esp+ECh] [ebp-4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"FindApplicationControllerActivity",
    (int)this);
  v12 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::StartActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v12);
  v20 = 0;
  ModernAppWindow = **this;
  *(_BYTE *)*this[1] = 0;
  *(_DWORD *)*this[2] = 0;
  if ( IsShellFrameWindow(**this) )
    ModernAppWindow = (HWND)GetModernAppWindow(**this);
  if ( ModernAppWindow )
  {
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId) )
    {
      v3 = *(_DWORD *)this[3][99];
LABEL_6:
      v11 = v3;
      while ( (HWND)v3 != this[3][99] )
      {
        v9 = 0;
        if ( !GetWindowThreadProcessId(*(HWND *)(v3 + 16), &v9) )
        {
          v3 = *(_DWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
                            v8,
                            v3);
          goto LABEL_6;
        }
        if ( dwProcessId == v9 )
        {
          *(_BYTE *)*this[1] = 1;
          *(_DWORD *)*this[2] = *(_DWORD *)(HWND)(v3 + 16);
          break;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v11);
        v3 = v11;
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v12,
    **this,
    ModernAppWindow,
    *(_BYTE *)*this[1],
    *(HWND *)*this[2]);
  v12 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v12);
  if ( v19 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF) )
    {
      v4 = (volatile signed __int32 *)v19;
      if ( v19 )
      {
        wil::details::shared_buffer::reset(v19 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
        if ( *((_DWORD *)v4 + 1) == 1 )
        {
          *((_DWORD *)v4 + 1) = 2;
          v5 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)(v4 + 3));
        }
        *((_DWORD *)v4 + 1) = 3;
        operator delete((void *)v4);
      }
    }
    v19 = 0;
  }
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v6 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), &ActivityId);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return 0;
}
