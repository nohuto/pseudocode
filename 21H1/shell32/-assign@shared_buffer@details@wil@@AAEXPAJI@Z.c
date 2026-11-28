/*
 * XREFs of ?assign@shared_buffer@details@wil@@AAEXPAJI@Z @ 0x69A1E709
 * Callers:
 *     ??0ResultException@wil@@QAE@ABV01@@Z @ 0x69981680 (--0ResultException@wil@@QAE@ABV01@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::details::shared_buffer::assign(
        volatile signed __int32 **this,
        int *a2,
        volatile signed __int32 *a3)
{
  wil::details::shared_buffer::reset(this);
  if ( a2 )
  {
    *this = a2;
    this[1] = a3;
    _InterlockedIncrement(a2);
  }
}
