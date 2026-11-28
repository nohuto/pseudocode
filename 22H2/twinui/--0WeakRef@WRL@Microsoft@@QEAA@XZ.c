/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800283D0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180087FDC (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::WeakRef *__fastcall Microsoft::WRL::WeakRef::WeakRef(Microsoft::WRL::WeakRef *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
