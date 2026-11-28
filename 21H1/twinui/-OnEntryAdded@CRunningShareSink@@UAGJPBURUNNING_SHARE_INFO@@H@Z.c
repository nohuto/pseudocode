/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UAGJPBURUNNING_SHARE_INFO@@H@Z @ 0x103784B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$Invoke@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@Z @ 0x10376928 (--$Invoke@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34d.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10377324 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall CRunningShareSink::OnEntryAdded(
        CRunningShareSink *this,
        const struct RUNNING_SHARE_INFO *a2,
        CSafeElementProxy *a3)
{
  int v3; // ebx
  CSafeElementProxy *v4; // esi
  CSafeElementProxy *v5; // ecx
  const struct RUNNING_SHARE_INFO *v7; // [esp+Ch] [ebp-8h] BYREF
  CSafeElementProxy *v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  v3 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v8, (CSafeElementProxy **)this + 8);
  if ( this != (CRunningShareSink *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  v4 = v8;
  if ( v8 )
  {
    v5 = v8;
    v7 = a2;
    v8 = a3;
    v3 = CSafeElementProxy::Invoke<_lambda_22ec34dac0c56b0bb92f175d6723627a_>(v5, (int)&v7);
    CSafeElementProxy::Release(v4);
  }
  return v3;
}
