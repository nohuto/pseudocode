/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x18001422C
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$0 @ 0x18022AC97 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioControlSettingSt.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x18024054E (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
