/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IAEXAAVsrwlock@3@AAVAsyncEventWorkQueue@23@@Z @ 0x102CD17A
 * Callers:
 *     ?AsyncEventWorkCallback@?$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x101435B0 (-AsyncEventWorkCallback@-$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QAE?AV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@XZ @ 0x102CCEA4 (-GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QAE-AV-$unique_ptr@UAsyncEventWorkItemBase@det.c)
 */

_DWORD *__thiscall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        _BYTE *this,
        PSRWLOCK SRWLock,
        _DWORD *a3)
{
  _BYTE *v3; // esi
  _DWORD *result; // eax
  RTL_SRWLOCK **NextWorkItem; // eax
  RTL_SRWLOCK *v6; // ecx
  void (__thiscall ***v7)(_DWORD, int); // ebx
  DWORD LastError; // esi
  int (__thiscall ***v9)(_DWORD, _DWORD); // ebx
  char v10; // bl
  PSRWLOCK v12; // [esp+14h] [ebp-14h] BYREF
  void (__stdcall *v13)(PSRWLOCK); // [esp+18h] [ebp-10h] BYREF
  PSRWLOCK v14; // [esp+1Ch] [ebp-Ch] BYREF
  void (__thiscall ***v15)(_DWORD, int); // [esp+20h] [ebp-8h] BYREF
  char v16; // [esp+27h] [ebp-1h]

  v3 = this;
  v16 = 0;
  do
  {
    AcquireSRWLockExclusive(SRWLock);
    result = a3;
    if ( *a3 )
    {
      NextWorkItem = (RTL_SRWLOCK **)wil::details::AsyncEventWorkQueue::GetNextWorkItem(a3, &v15);
      v6 = *NextWorkItem;
      *NextWorkItem = 0;
      v7 = v15;
      v15 = 0;
      v12 = v6;
      if ( v7 )
        (**v7)(v7, 1);
      if ( SRWLock )
      {
        v14 = SRWLock;
        LastError = GetLastError();
        v13 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
        SetLastError(LastError);
      }
      v9 = (int (__thiscall ***)(_DWORD, _DWORD))v12;
      (*((void (__thiscall **)(PSRWLOCK))v12->Ptr + 1))(v12);
      result = (_DWORD *)(**v9)(v9, 1);
      v10 = v16;
      v3 = this;
    }
    else
    {
      *v3 = 0;
      v10 = 1;
      v16 = 1;
      if ( !SRWLock )
        return result;
      v12 = SRWLock;
      v13 = ReleaseSRWLockExclusive;
      result = (_DWORD *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v12);
    }
  }
  while ( !v10 );
  return result;
}
