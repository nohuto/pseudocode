/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastDeviceChallenge@@AAY0BAE@G$$QAPAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1037494F
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0MiracastDeviceChallenge@@QAE@XZ @ 0x10374AE4 (--0MiracastDeviceChallenge@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QAEJPBGPAUIMiracastDeviceChallengeListener@@@Z @ 0x10376423 (-RuntimeClassInitialize@MiracastDeviceChallenge@@QAEJPBGPAUIMiracastDeviceChallengeListener@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        _DWORD *a1,
        const unsigned __int16 *a2,
        int a3)
{
  MiracastDeviceChallenge *v5; // eax
  int v6; // ebx
  MiracastDeviceChallenge *v7; // edi

  *a1 = 0;
  v5 = (MiracastDeviceChallenge *)operator new(0x4Cu);
  if ( !v5 )
    return -2147024882;
  v7 = MiracastDeviceChallenge::MiracastDeviceChallenge(v5);
  v6 = MiracastDeviceChallenge::RuntimeClassInitialize(
         v7,
         a2,
         *(_DWORD *)a3 != 0 ? (struct IMiracastDeviceChallengeListener *)(*(_DWORD *)a3 + 8) : 0);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, MiracastDeviceChallenge *, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d,
           a1);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, MiracastDeviceChallenge *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
