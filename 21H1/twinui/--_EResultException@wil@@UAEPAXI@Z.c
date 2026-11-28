/*
 * XREFs of ??_EResultException@wil@@UAEPAXI@Z @ 0x1019B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 */

volatile signed __int32 **__thiscall wil::ResultException::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  wil::details::shared_buffer::reset(this + 25);
  wil::details::shared_buffer::reset(this + 23);
  exception::~exception((exception *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
