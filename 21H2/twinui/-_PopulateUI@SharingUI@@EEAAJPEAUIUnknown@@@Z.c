/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180396350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C9D0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18000CB88 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18001907C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801377B4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18037A830 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_948e642299739e3268ec1fde461bdb3a___ @ 0x180392554 (DirectUI--SimpleTimer--SetHandler__lambda_948e642299739e3268ec1fde461bdb3a___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_99f514526de0340ab7d0f16ea293d17f___ @ 0x1803925C0 (DirectUI--SimpleTimer--SetHandler__lambda_99f514526de0340ab7d0f16ea293d17f___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_cbbaad59caade5373832abe4dd649317___ @ 0x18039262C (DirectUI--SimpleTimer--SetHandler__lambda_cbbaad59caade5373832abe4dd649317___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803927AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1803939B4 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180394174 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180394F40 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x1803975C8 (WPP_SF_qdd.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  signed int StringWithSourceTitle; // ebx
  int *v7; // r8
  volatile signed __int32 *v8; // rax
  CSafeElementProxy *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  CSafeElementProxy *v16; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v17; // [rsp+48h] [rbp-B8h] BYREF
  SharingUI *v18; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v19; // [rsp+58h] [rbp-A8h] BYREF
  SharingUI *v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[256]; // [rsp+70h] [rbp-90h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_948e642299739e3268ec1fde461bdb3a___(
                              (__int64)this + 520,
                              &v18);
    if ( StringWithSourceTitle >= 0 )
    {
      v19 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_99f514526de0340ab7d0f16ea293d17f___(
                                (__int64)this + 544,
                                &v19);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v7) )
          *((_DWORD *)this + 146) = 1202241536;
        v20 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_cbbaad59caade5373832abe4dd649317___(
                                  (__int64)this + 568,
                                  &v20);
        if ( StringWithSourceTitle >= 0 )
        {
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
          StringWithSourceTitle = GenerateStringWithSourceTitle(
                                    *((_DWORD *)this + 82),
                                    *((const WCHAR **)this + 33),
                                    *((HWND *)this + 30),
                                    0,
                                    0x2539u,
                                    v21);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v21, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v17 = (CSafeElementProxy *)v8;
                v9 = (CSafeElementProxy *)v8;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v9 = v17;
                }
                v16 = v9;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v9 = v17;
                }
                v10 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                v11 = v10;
                v12 = 0LL;
                if ( v10 )
                {
                  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v10);
                  v11[2] = 0LL;
                  if ( v11 + 2 != &v16 )
                  {
                    v11[2] = v9;
                    v16 = 0LL;
                  }
                  v12 = v11;
                  *v11 = &off_180488F08;
                }
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
                if ( v12 )
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 27) + 176LL))(
                                            *((_QWORD *)this + 27),
                                            v12);
                else
                  StringWithSourceTitle = -2147024882;
                if ( v12 )
                  (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v17);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v13, v14, this, StringWithSourceTitle, *((_DWORD *)this + 82));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
