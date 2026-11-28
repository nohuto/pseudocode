/*
 * XREFs of ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSnapAssistController@@@Z @ 0x100FEE5E
 * Callers:
 *     ?CSnapAssistController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FECDA (-CSnapAssistController_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@QAE@XZ @ 0x100FEED5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Micro.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IAEKXZ @ 0x1011EFD9 (-InternalRelease@-$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>(_DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  _DWORD *v6; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-4h]

  v1 = 0;
  v7 = this;
  *this = 0;
  v2 = operator new(0x48u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>(v2);
  *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vftable'{for `ISnapAssistController'};
  v3[1] = &CSnapAssistController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>'};
  v3[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vftable'{for `ISnapAssistCallback'};
  v3[3] = &CSnapAssistController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerManagerNotification>'};
  v4 = *v3;
  v6 = v3;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(v4 + 4))(*(_DWORD *)(v4 + 4), v3);
  *v7 = v3;
  Microsoft::WRL::ComPtr<CSnapAssistController>::InternalRelease(&v6);
  return v1;
}
