/*
 * XREFs of ??1ResultException@wil@@UAE@XZ @ 0x1019B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 25);
  wil::details::shared_buffer::reset(this + 23);
  exception::~exception((exception *)this);
}
