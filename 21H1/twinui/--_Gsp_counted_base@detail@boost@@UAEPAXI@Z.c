/*
 * XREFs of ??_Gsp_counted_base@detail@boost@@UAEPAXI@Z @ 0x10299C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::detail::sp_counted_base *__thiscall boost::detail::sp_counted_base::`scalar deleting destructor'(
        boost::detail::sp_counted_base *this,
        char a2)
{
  *(_DWORD *)this = &boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
