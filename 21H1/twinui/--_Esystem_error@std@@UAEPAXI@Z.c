/*
 * XREFs of ??_Esystem_error@std@@UAEPAXI@Z @ 0x1024FF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::system_error *__thiscall std::system_error::`vector deleting destructor'(std::system_error *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
