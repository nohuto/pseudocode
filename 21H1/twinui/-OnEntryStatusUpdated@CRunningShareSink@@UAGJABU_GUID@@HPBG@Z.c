/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UAGJABU_GUID@@HPBG@Z @ 0x103788C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$Invoke@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55f65bae64a950184954d717d63_@@@Z @ 0x103769F8 (--$Invoke@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10377324 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  struct _GUID v6; // [esp+Ch] [ebp-1Ch] BYREF
  int v7; // [esp+1Ch] [ebp-Ch]
  const unsigned __int16 *v8; // [esp+20h] [ebp-8h]
  CSafeElementProxy *v9; // [esp+24h] [ebp-4h] BYREF

  v9 = 0;
  v4 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v9, (CSafeElementProxy **)this + 8);
  if ( this != (CRunningShareSink *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  if ( v9 )
  {
    v6 = *a2;
    v7 = a3;
    v8 = a4;
    v4 = CSafeElementProxy::Invoke<_lambda_d6c5e55f65bae64a950184954d717d63_>((int)v9, &v6);
    CSafeElementProxy::Release(v9);
  }
  return v4;
}
