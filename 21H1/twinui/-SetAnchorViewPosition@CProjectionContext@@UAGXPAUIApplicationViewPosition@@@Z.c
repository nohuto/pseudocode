/*
 * XREFs of ?SetAnchorViewPosition@CProjectionContext@@UAGXPAUIApplicationViewPosition@@@Z @ 0x10341270
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

void __stdcall CProjectionContext::SetAnchorViewPosition(CProjectionContext *this, struct IApplicationViewPosition *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 15, (int)a2);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
}
