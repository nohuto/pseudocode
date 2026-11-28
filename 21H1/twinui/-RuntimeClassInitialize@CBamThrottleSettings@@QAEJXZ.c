/*
 * XREFs of ?RuntimeClassInitialize@CBamThrottleSettings@@QAEJXZ @ 0x10111564
 * Callers:
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10111803 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?LoadConfig@CBamThrottleSettings@@AAEXXZ @ 0x101118A7 (-LoadConfig@CBamThrottleSettings@@AAEXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __allmul @ 0x10127C00 (__allmul.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

unsigned int __thiscall CBamThrottleSettings::RuntimeClassInitialize(DWORD *this)
{
  signed int v2; // edi
  int *v3; // ecx
  _TP_TIMER *ThreadpoolTimer; // eax
  DWORD v5; // esi
  signed int LastError; // eax
  struct CCriticalFailureHandler *v8; // [esp+0h] [ebp-34h]
  unsigned int v9; // [esp+0h] [ebp-34h]
  unsigned int *v10; // [esp+4h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-30h]
  unsigned int *v12; // [esp+8h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-2Ch]
  _FILETIME pftDueTime; // [esp+Ch] [ebp-28h] BYREF
  PTP_TIMER pti; // [esp+14h] [ebp-20h]
  GUID v16; // [esp+18h] [ebp-1Ch] BYREF
  int v17; // [esp+28h] [ebp-Ch]
  int v18; // [esp+2Ch] [ebp-8h]

  v16 = _GUID_66012c8d_bc3c_4254_bacd_ca483666b143;
  v2 = 0;
  v17 = 0;
  v18 = 0;
  pti = (PTP_TIMER)CImmersiveShellComponent::RegisterServiceInformation(
                     (CImmersiveShellComponent *)(this + 5),
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)&v16,
                     1u);
  CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x143, v3, 0, (unsigned int)v3, v8, v10, v12);
  if ( (int)pti < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
      pti,
      v9,
      v11,
      v13);
  }
  else
  {
    CBamThrottleSettings::LoadConfig((CBamThrottleSettings *)this);
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CBamThrottleSettings::s_WindowsSync, this, 0);
    pti = ThreadpoolTimer;
    this[22] = (DWORD)ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      v5 = this[45];
      pftDueTime = (_FILETIME)(-10000LL * v5);
      SetThreadpoolTimer(pti, &pftDueTime, 0, v5);
      return v2;
    }
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return v2;
}
