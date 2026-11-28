/*
 * XREFs of ??_E?$ctype@G@std@@MAEPAXI@Z @ 0x1024FE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@G@std@@MAE@XZ @ 0x1024F7C5 (--1-$ctype@G@std@@MAE@XZ.c)
 */

void *__thiscall std::ctype<unsigned short>::`vector deleting destructor'(void *this, char a2)
{
  std::ctype<unsigned short>::~ctype<unsigned short>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
