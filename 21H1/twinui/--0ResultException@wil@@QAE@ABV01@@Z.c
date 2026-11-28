/*
 * XREFs of ??0ResultException@wil@@QAE@ABV01@@Z @ 0x1019B2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??0StoredFailureInfo@wil@@QAE@ABV01@@Z @ 0x1019B33B (--0StoredFailureInfo@wil@@QAE@ABV01@@Z.c)
 */

volatile signed __int32 **__thiscall wil::ResultException::ResultException(
        volatile signed __int32 **this,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // esi
  volatile signed __int32 *v5; // [esp+Ch] [ebp-4h]

  exception::exception((exception *)this, (const struct exception *)a2);
  *this = (volatile signed __int32 *)&wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo(
    (wil::StoredFailureInfo *)(this + 3),
    (const struct wil::StoredFailureInfo *)(a2 + 3));
  this[25] = 0;
  this[26] = 0;
  v3 = a2[25];
  v5 = a2[26];
  wil::details::shared_buffer::reset(this + 25);
  if ( v3 )
  {
    this[25] = v3;
    this[26] = v5;
    _InterlockedIncrement(v3);
  }
  return this;
}
