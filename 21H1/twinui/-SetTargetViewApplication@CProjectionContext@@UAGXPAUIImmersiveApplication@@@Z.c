/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UAGXPAUIImmersiveApplication@@@Z @ 0x10341340
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 */

void __stdcall CProjectionContext::SetTargetViewApplication(CProjectionContext *this, struct IImmersiveApplication *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)this + 14, (int)a2);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
}
