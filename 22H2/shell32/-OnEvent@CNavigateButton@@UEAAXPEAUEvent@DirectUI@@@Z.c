/*
 * XREFs of ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805805A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180024F44 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D56C4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180105F78 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QEAA_NXZ @ 0x18013112C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@w.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18020468C (--0IFunctor@details@wil@@QEAA@XZ.c)
 *     ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x180580334 (-GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x180580780 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x180580900 (-_Navigate@CNavigateButton@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNavigateButton::OnEvent(CNavigateButton *this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *ShellExecute; // rax
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v6[2]; // [rsp+28h] [rbp-58h] BYREF
  struct DiagnosticsInfo v7; // [rsp+38h] [rbp-48h] BYREF
  const char *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int16 v10; // [rsp+50h] [rbp-30h]
  _BYTE v11[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-14h]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+18h]
  __int64 (__fastcall *v15)(char *); // [rsp+A8h] [rbp+28h] BYREF
  CNavigateButton *v16; // [rsp+B0h] [rbp+30h] BYREF
  struct DirectUI::Value *v17; // [rsp+B8h] [rbp+38h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v15 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v15) )
    {
      ShellExecute = CNavigateButton::GetShellExecute(this, &v17);
      if ( ShellExecute && *ShellExecute )
      {
        v16 = this;
        v7 = retaddr;
        v8 = "shell\\lib\\dui\\duicontrols.cpp";
        v9 = 0LL;
        v10 = 86;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
        {
          wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v6);
          v6[0] = off_1805CEA70;
          v6[1] = &v16;
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, 24815937, &v7);
          wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v11, v5);
          if ( v12 )
            *(_DWORD *)(v12 + 16) = v13;
        }
        CNavigateButton::_Execute(this);
      }
      else
      {
        CNavigateButton::_Navigate(this);
      }
      DirectUI::Value::Release(v17);
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
