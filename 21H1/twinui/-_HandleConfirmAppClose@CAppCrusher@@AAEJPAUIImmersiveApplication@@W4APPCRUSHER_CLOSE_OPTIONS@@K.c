/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009CFDD
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AAE_NPAUIImmersiveApplication@@@Z @ 0x1009D10E (-_HasConfirmAppCloseCapability@CAppCrusher@@AAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012CBF7 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AAEJPAUIImmersiveApplication@@@Z @ 0x101B2E16 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z @ 0x101B2EFD (-_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z.c)
 */

int __thiscall CAppCrusher::_HandleConfirmAppClose(
        CAppCrusher *this,
        struct IImmersiveApplication *a2,
        char a3,
        unsigned int a4)
{
  int v5; // edi
  int v6; // ecx
  int v7; // esi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-1Ch]
  const char *v10; // [esp+4h] [ebp-18h]
  int v11; // [esp+8h] [ebp-14h]
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  CAppCrusher *v14; // [esp+18h] [ebp-4h]

  v14 = this;
  if ( (a3 & 8) == 0 )
  {
    v5 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability(this, a2) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
        1,
        v6,
        v6);
      if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int, GUID *, int *))(*(_DWORD *)a2 + 72))(
             *(_DWORD *)(*(_DWORD *)a2 + 72),
             a2,
             1,
             &_GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v13) >= 0
        && v13 )
      {
        v7 = a3 & 4;
        v8 = (void *)CAppCrusher::_NotifyApplicationViaWindowService(v14, a2, v7 == 0, (a3 & 2) == 0, a4);
        if ( (int)v8 >= 0 )
          return v7 != 0 ? 0 : -2147483638;
      }
      else
      {
        if ( (a3 & 4) != 0
          || (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 176))(
               *(_DWORD *)(*(_DWORD *)a2 + 176),
               a2,
               &v12) < 0
          || !v12 )
        {
          return v5;
        }
        v8 = (void *)CAppCrusher::_NotifyApplicationViaCloseRequest(v14, a2);
        if ( (int)v8 >= 0 )
          return -2147483638;
      }
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        v8,
        v9,
        v10,
        v11);
    }
    return v5;
  }
  if ( (a3 & 4) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
      1,
      this,
      this);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (void *)0x80070057,
      v9,
      v10,
      v11);
    return -2147024809;
  }
}
