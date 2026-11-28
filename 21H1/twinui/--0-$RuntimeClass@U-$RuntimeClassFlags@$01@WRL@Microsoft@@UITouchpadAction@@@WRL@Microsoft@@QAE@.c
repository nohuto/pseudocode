/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@XZ @ 0x103B84ED
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AAGAAG@Details@WRL@Microsoft@@YGJPAPAVTouchpadKeyboardAction@@AAG1@Z @ 0x103B8471 (--$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AAGAAG@Details@WRL@Microsoft@@YGJPAPAVTouchpadK.c)
 *     ??$MakeAndInitialize@VTouchpadMediaAction@@V1@AAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadMediaAction@@AAW4MediaPlaybackCommands@@@Z @ 0x103B87C9 (--$MakeAndInitialize@VTouchpadMediaAction@@V1@AAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadVolumeAction@@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Z @ 0x103B8A89 (--$MakeAndInitialize@VTouchpadVolumeAction@@V1@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@D.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
