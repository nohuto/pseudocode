/*
 * XREFs of ?GetTargetViewApplication@CProjectionContext@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180343D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CProjectionContext::GetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication **a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)this + 13);
  *a2 = (struct IImmersiveApplication *)*((_QWORD *)this + 13);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
