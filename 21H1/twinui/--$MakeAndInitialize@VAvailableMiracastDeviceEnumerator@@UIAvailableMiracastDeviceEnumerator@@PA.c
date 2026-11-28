/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIAvailableMiracastDeviceEnumerator@@$$QAPAVProjectCharmSession@@@Z @ 0x1037312A
 * Callers:
 *     ?Startup@ProjectCharmSession@@UAGJ_N@Z @ 0x103747B0 (-Startup@ProjectCharmSession@@UAGJ_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QAE@XZ @ 0x1037344C (--0AvailableMiracastDeviceEnumerator@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QAEJPAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x103756C4 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QAEJPAUIAvailableMiracastDeviceEnumer.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
        _DWORD *a1,
        int a2)
{
  AvailableMiracastDeviceEnumerator *v4; // eax
  int v5; // ebx
  AvailableMiracastDeviceEnumerator *v6; // edi

  *a1 = 0;
  v4 = (AvailableMiracastDeviceEnumerator *)operator new(0x64u);
  if ( !v4 )
    return -2147024882;
  v6 = AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(v4);
  v5 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
         v6,
         *(_DWORD *)a2 != 0 ? (struct IAvailableMiracastDeviceEnumeratorListener *)(*(_DWORD *)a2 + 8) : 0);
  if ( v5 >= 0 )
    v5 = (**(int (__thiscall ***)(_DWORD, AvailableMiracastDeviceEnumerator *, GUID *, _DWORD *))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6,
           a1);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, AvailableMiracastDeviceEnumerator *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  return v5;
}
