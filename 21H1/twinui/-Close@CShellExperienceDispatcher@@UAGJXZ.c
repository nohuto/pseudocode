/*
 * XREFs of ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0
 * Callers:
 *     ??0CShellExperienceDispatcher@@QAE@XZ @ 0x100EBDF4 (--0CShellExperienceDispatcher@@QAE@XZ.c)
 *     ?UnsubscribeFromServices@CShellExperienceDispatcher@@UAGJPAUIServiceProvider@@@Z @ 0x1019E8A0 (-UnsubscribeFromServices@CShellExperienceDispatcher@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXXZ @ 0x100AE31B (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x100CF558 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXXZ @ 0x100EBFDC (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IAEXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IAEXXZ @ 0x100EBFEF (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IAE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CShellExperienceDispatcher::Close(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // ecx
  RTL_SRWLOCK *v2; // ecx
  int *v3; // ecx
  PVOID v4; // edi
  PVOID Ptr; // [esp+14h] [ebp-3Ch] BYREF
  PVOID v7; // [esp+18h] [ebp-38h]
  PVOID v8; // [esp+1Ch] [ebp-34h]
  PVOID v9; // [esp+20h] [ebp-30h] BYREF
  PVOID v10; // [esp+24h] [ebp-2Ch]
  PVOID v11; // [esp+28h] [ebp-28h]
  int v12; // [esp+2Ch] [ebp-24h] BYREF
  PVOID v13; // [esp+30h] [ebp-20h]
  PVOID v14; // [esp+34h] [ebp-1Ch]
  PVOID v15; // [esp+38h] [ebp-18h]
  void (__stdcall *v16)(PSRWLOCK); // [esp+3Ch] [ebp-14h] BYREF
  RTL_SRWLOCK *v17; // [esp+40h] [ebp-10h] BYREF
  int v18; // [esp+4Ch] [ebp-4h]

  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)&this[-23]);
  Ptr = 0;
  v7 = 0;
  v8 = 0;
  v18 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  AcquireSRWLockExclusive(this + 17);
  v1 = this + 4;
  if ( &Ptr != (PVOID *)&this[4] )
  {
    Ptr = v1->Ptr;
    v7 = this[5].Ptr;
    v8 = this[6].Ptr;
    v1->Ptr = 0;
    this[5].Ptr = 0;
    this[6].Ptr = 0;
  }
  v2 = this + 7;
  if ( &v9 != (PVOID *)&this[7] )
  {
    v9 = v2->Ptr;
    v10 = this[8].Ptr;
    v11 = this[9].Ptr;
    v2->Ptr = 0;
    this[8].Ptr = 0;
    this[9].Ptr = 0;
  }
  v3 = (int *)&this[10];
  if ( &v12 != (int *)&this[10] )
  {
    v12 = *v3;
    v13 = this[11].Ptr;
    v14 = this[12].Ptr;
    *v3 = 0;
    this[11].Ptr = 0;
    this[12].Ptr = 0;
  }
  v4 = this[13].Ptr;
  this[13].Ptr = 0;
  v15 = v4;
  LOBYTE(v18) = 3;
  if ( this != (RTL_SRWLOCK *)-68 )
  {
    v17 = this + 17;
    v16 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v12);
  LOBYTE(v18) = 1;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  std::vector<ShellExperienceView>::_Tidy(&v9);
  std::vector<ShellExperienceListener>::_Tidy(&Ptr);
  return 0;
}
