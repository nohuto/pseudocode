/*
 * XREFs of _GamingAudio::AppList::AppList_::_1_::dtor$2 @ 0x18024065B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GamingAudio::AppList::AppList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::~map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>(*(_QWORD *)(a2 + 64) + 88LL);
}
