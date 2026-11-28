/*
 * XREFs of ??_G_System_error_category@std@@UAEPAXI@Z @ 0x101C8B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_System_error_category *__thiscall std::_System_error_category::`scalar deleting destructor'(
        std::_System_error_category *this,
        char a2)
{
  *(_DWORD *)this = &std::error_category::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
