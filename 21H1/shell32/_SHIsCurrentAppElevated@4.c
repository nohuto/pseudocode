/*
 * XREFs of _SHIsCurrentAppElevated@4 @ 0x698FAA79
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 *     _SHInitLUAVirtualizationFromActCtx@4 @ 0x69CB9ACB (_SHInitLUAVirtualizationFromActCtx@4.c)
 * Callees:
 *     _SHIsAppElevated@8 @ 0x698FAAD7 (_SHIsAppElevated@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall SHIsCurrentAppElevated(_DWORD *this)
{
  NTSTATUS v1; // eax
  signed int v2; // eax
  unsigned int v3; // esi
  bool v4; // sf
  HANDLE TokenHandle; // [esp+8h] [ebp-8h] BYREF

  *this = 0;
  v1 = NtOpenProcessToken((HANDLE)0xFFFFFFFF, 8u, &TokenHandle);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
    v3 = SHIsAppElevated((bool *)TokenHandle);
    NtClose(TokenHandle);
  }
  return v3;
}
