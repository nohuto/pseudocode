/*
 * XREFs of ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UAGJKPBUtagRECT@@@Z @ 0x102FF7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall FullscreenCXHExperienceManagerBase::WorkAreaChanged(
        FullscreenCXHExperienceManagerBase *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  int v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  void (__stdcall *v9)(PSRWLOCK); // [esp+10h] [ebp-18h] BYREF
  char *v10; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  if ( (*(unsigned __int8 (__thiscall **)(char *, unsigned int))(*((_DWORD *)this - 14) + 24))((char *)this - 56, a2) )
  {
    v11[0] = 0;
    v12 = 0;
    AcquireSRWLockShared((PSRWLOCK)this + 10);
    Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(v11, (int *)this + 11);
    if ( this != (FullscreenCXHExperienceManagerBase *)-40 )
    {
      v10 = (char *)this + 40;
      v9 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
    v3 = v11[0];
    if ( v11[0] )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, const struct tagRECT *))(*(_DWORD *)v11[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v11[0] + 16),
                     v11[0],
                     a3);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v4,
          v6,
          v7,
          v8);
      v3 = v11[0];
    }
    v12 = -1;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return 0;
}
