/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UAGJABU_GUID@@@Z @ 0x10378690
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@Z @ 0x10376AEA (--$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b4.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10377324 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall CRunningShareSink::OnEntryRemoved(CRunningShareSink *this, const struct _GUID *a2)
{
  int v2; // ebx
  struct _GUID v4; // [esp+Ch] [ebp-14h] BYREF
  CSafeElementProxy *v5; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  v2 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v5, (CSafeElementProxy **)this + 8);
  if ( this != (CRunningShareSink *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  if ( v5 )
  {
    v4 = *a2;
    v2 = CSafeElementProxy::Invoke<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(v5, (int)&v4);
    CSafeElementProxy::Release(v5);
  }
  return v2;
}
