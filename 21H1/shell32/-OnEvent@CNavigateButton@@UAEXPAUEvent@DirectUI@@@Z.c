/*
 * XREFs of ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x69967D55 (--1FeatureFunctorHost@details@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QAE_NXZ @ 0x6999949B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@w.c)
 *     ??0IFunctor@details@wil@@QAE@XZ @ 0x69A3AD63 (--0IFunctor@details@wil@@QAE@XZ.c)
 *     ?_Execute@CNavigateButton@@AAEXXZ @ 0x69CF1981 (-_Execute@CNavigateButton@@AAEXXZ.c)
 *     ?_Navigate@CNavigateButton@@AAEXXZ @ 0x69CF1AA2 (-_Navigate@CNavigateButton@@AAEXXZ.c)
 */

void __thiscall CNavigateButton::OnEvent(CNavigateButton *this, struct DirectUI::Event *a2)
{
  DirectUI::Value *Value; // ebx
  const unsigned __int16 *String; // eax
  int (__stdcall *v5)(_DWORD); // [esp+10h] [ebp-38h] BYREF
  CNavigateButton *v6; // [esp+14h] [ebp-34h] BYREF
  _DWORD v7[2]; // [esp+18h] [ebp-30h] BYREF
  struct DiagnosticsInfo v8; // [esp+20h] [ebp-28h] BYREF
  int v9; // [esp+28h] [ebp-20h]
  __int16 v10; // [esp+2Ch] [ebp-1Ch]
  _BYTE v11[24]; // [esp+30h] [ebp-18h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v5) )
    {
      Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_6980BDC8, 2, 0);
      String = DirectUI::Value::GetString(Value);
      if ( String && *String )
      {
        v8.cost = retaddr;
        v9 = 0;
        v6 = this;
        v8.flags = (ULONG)"shell\\lib\\dui\\duicontrols.cpp";
        v10 = 86;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetImpl'::`2'::impl) )
        {
          wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v7);
          v7[0] = &off_6981C6B0;
          v7[1] = &v6;
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, 0x17AA941u, &v8);
          wil::details::RunFunctor((struct wil::details::IFunctor *)v7, (struct wil::details::IFunctorHost *)v11);
          wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11);
        }
        CNavigateButton::_Execute(this);
      }
      else
      {
        CNavigateButton::_Navigate(this);
      }
      DirectUI::Value::Release(Value);
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
