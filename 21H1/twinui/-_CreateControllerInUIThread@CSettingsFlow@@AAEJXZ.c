/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A
 * Callers:
 *     s_InitThread @ 0x1011BF00 (s_InitThread.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowControlle.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x1011C0E0 (--$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSettingsFlowControl.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ @ 0x101202E5 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  struct IUnknown **v2; // eax
  struct IUnknown *v3; // esi
  int v4; // ecx
  CAgileObjectContainer *v5; // ecx
  int v6; // esi
  struct IUnknown *v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v2 = (struct IUnknown **)Microsoft::WRL::Details::Make<CSettingsFlowController,>(&v9);
  v3 = *v2;
  *v2 = 0;
  v4 = v9;
  v8 = v3;
  if ( v9 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( v3 )
  {
    v5 = (CAgileObjectContainer *)*((_DWORD *)this + 18);
    if ( v5 )
    {
      *((_DWORD *)this + 18) = 0;
      CAgileObjectContainer::Release(v5);
    }
    v6 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v3);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&v8);
  return v6;
}
