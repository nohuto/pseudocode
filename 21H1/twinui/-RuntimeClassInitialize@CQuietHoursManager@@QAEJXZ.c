/*
 * XREFs of ?RuntimeClassInitialize@CQuietHoursManager@@QAEJXZ @ 0x1011311E
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10112FEE (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CQuietHoursManager::RuntimeClassInitialize(CQuietHoursManager *this)
{
  int v1; // ebx
  PTP_TIMER ThreadpoolTimer; // eax
  ULONG Seed; // [esp+Ch] [ebp-20h] BYREF
  GUID v6; // [esp+10h] [ebp-1Ch] BYREF
  int v7; // [esp+20h] [ebp-Ch]
  int v8; // [esp+24h] [ebp-8h]

  v1 = 0;
  v6 = IID_IQuietHoursPolicy;
  v7 = 0;
  v8 = 0;
  CImmersiveShellComponent::RegisterServiceInformation(
    (CQuietHoursManager *)((char *)this + 20),
    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
    1u);
  Seed = GetTickCount();
  *((_WORD *)this + 60) = RtlRandomEx(&Seed) % 0x1F + 5;
  *((_DWORD *)this + 31) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, 0, 0);
  *((_DWORD *)this + 32) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)1, 0);
  *((_DWORD *)this + 33) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)2, 0);
  ThreadpoolTimer = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)3, 0);
  *((_DWORD *)this + 34) = ThreadpoolTimer;
  if ( !*((_DWORD *)this + 31) || !*((_DWORD *)this + 32) || !*((_DWORD *)this + 33) || !ThreadpoolTimer )
    return -2147024882;
  return v1;
}
