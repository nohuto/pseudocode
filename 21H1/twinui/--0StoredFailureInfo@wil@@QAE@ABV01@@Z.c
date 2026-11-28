/*
 * XREFs of ??0StoredFailureInfo@wil@@QAE@ABV01@@Z @ 0x1019B33B
 * Callers:
 *     ??0ResultException@wil@@QAE@ABV01@@Z @ 0x1019B2C0 (--0ResultException@wil@@QAE@ABV01@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 */

volatile signed __int32 **__thiscall wil::StoredFailureInfo::StoredFailureInfo(
        volatile signed __int32 **this,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v3; // esi
  volatile signed __int32 *v4; // edi
  volatile signed __int32 *v6; // [esp+Ch] [ebp-4h]

  qmemcpy(this, a2, 0x50u);
  v3 = this + 20;
  this[20] = 0;
  this[21] = 0;
  v4 = a2[20];
  v6 = a2[21];
  wil::details::shared_buffer::reset(this + 20);
  if ( v4 )
  {
    *v3 = v4;
    this[21] = v6;
    _InterlockedIncrement(v4);
  }
  return this;
}
