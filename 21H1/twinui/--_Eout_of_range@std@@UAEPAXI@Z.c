/*
 * XREFs of ??_Eout_of_range@std@@UAEPAXI@Z @ 0x10126E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAX@Z_0 @ 0x1012674E (--3@YAXPAX@Z_0.c)
 *     ??1exception@@UAE@XZ_0 @ 0x10126766 (--1exception@@UAE@XZ_0.c)
 */

std::out_of_range *__thiscall std::out_of_range::`vector deleting destructor'(std::out_of_range *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
