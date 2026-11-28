/*
 * XREFs of ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___ @ 0x1014A260 (Microsoft--WRL--Callback_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619e.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_9b9ac6cf02828c30f066ab1d89b585c0___ @ 0x1014A4D8 (DirectUI--SimpleTimer--SetHandler__lambda_9b9ac6cf02828c30f066ab1d89b585c0___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_a5cabb9b26714d38102cdcd515a8c6fd___ @ 0x1014A525 (DirectUI--SimpleTimer--SetHandler__lambda_a5cabb9b26714d38102cdcd515a8c6fd___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_ab7b20c19c030ba632d5fb7c3525d8dd___ @ 0x1014A572 (DirectUI--SimpleTimer--SetHandler__lambda_ab7b20c19c030ba632d5fb7c3525d8dd___.c)
 *     _lambda_88ea8785f6e7a6660545b227dec619ee_::_lambda_88ea8785f6e7a6660545b227dec619ee_ @ 0x1014A5BF (_lambda_88ea8785f6e7a6660545b227dec619ee_--_lambda_88ea8785f6e7a6660545b227dec619ee_.c)
 *     _lambda_f0bf29c0946ec1659d94318be76bfd0d_::__lambda_f0bf29c0946ec1659d94318be76bfd0d_ @ 0x1014A62D (_lambda_f0bf29c0946ec1659d94318be76bfd0d_--__lambda_f0bf29c0946ec1659d94318be76bfd0d_.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ @ 0x1037994F (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YG_NPBG@Z @ 0x1037D920 (-IsSourceAppOrShareBrokerUnderDebugger@@YG_NPBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037DF26 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 *     _WPP_SF_qdd@28 @ 0x103804D1 (_WPP_SF_qdd@28.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __thiscall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  CSafeElementProxy *v5; // ecx
  int StringWithSourceTitle; // edi
  int v7; // ecx
  volatile signed __int32 *v8; // eax
  int v9; // esi
  const unsigned __int16 *v11; // [esp+4h] [ebp-220h]
  HINSTANCE v12; // [esp+8h] [ebp-21Ch]
  SharingUI *StackCookie; // [esp+10h] [ebp-214h] BYREF
  int StackCookie_4; // [esp+14h] [ebp-210h] BYREF
  CSafeElementProxy *v15; // [esp+18h] [ebp-20Ch]
  unsigned __int16 v16[258]; // [esp+1Ch] [ebp-208h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 40);
  *((_DWORD *)this + 89) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    StackCookie = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_ab7b20c19c030ba632d5fb7c3525d8dd___(
                              (void **)this + 76,
                              &StackCookie);
    if ( StringWithSourceTitle >= 0 )
    {
      StackCookie = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_a5cabb9b26714d38102cdcd515a8c6fd___(
                                (void **)this + 80,
                                &StackCookie);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((void **)this + 41)) )
          *((float *)this + 86) = 86400.0;
        StackCookie = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_9b9ac6cf02828c30f066ab1d89b585c0___(
                                  (void **)this + 84,
                                  &StackCookie);
        if ( StringWithSourceTitle >= 0 )
        {
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 304), *((float *)this + 78));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 320), *((float *)this + 82));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 336), *((float *)this + 86));
          StringWithSourceTitle = GenerateStringWithSourceTitle(
                                    *((_DWORD *)this + 49),
                                    *((const WCHAR **)this + 41),
                                    *((_DWORD *)this + 38),
                                    0,
                                    0x2539u,
                                    v16,
                                    v7);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText((struct DirectUI::Element *)v16, 0, v11, v12);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((int)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_DWORD *)this + 34);
                v15 = (CSafeElementProxy *)v8;
                StackCookie = (SharingUI *)v8;
                if ( v8 )
                  _InterlockedIncrement(v8 + 4);
                lambda_88ea8785f6e7a6660545b227dec619ee_::_lambda_88ea8785f6e7a6660545b227dec619ee_(
                  &StackCookie_4,
                  (int *)&StackCookie);
                Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___(&StackCookie);
                lambda_f0bf29c0946ec1659d94318be76bfd0d_::__lambda_f0bf29c0946ec1659d94318be76bfd0d_();
                v9 = (int)StackCookie;
                if ( StackCookie )
                  StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, _DWORD, SharingUI *))(**((_DWORD **)this + 35)
                                                                                             + 88))(
                                            *(_DWORD *)(**((_DWORD **)this + 35) + 88),
                                            *((_DWORD *)this + 35),
                                            StackCookie);
                else
                  StringWithSourceTitle = -2147024882;
                if ( v9 )
                  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
                v5 = v15;
                if ( v15 )
                  CSafeElementProxy::Release(v15);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage(this, (int)v5, StringWithSourceTitle, 0, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (char)this,
      StringWithSourceTitle,
      *((_DWORD *)this + 49));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 368));
  if ( StringWithSourceTitle == -2144927167
    || StringWithSourceTitle == -2144927164
    || StringWithSourceTitle == -2144927168 )
  {
    return 0;
  }
  return StringWithSourceTitle;
}
