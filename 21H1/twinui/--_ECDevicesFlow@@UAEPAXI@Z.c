/*
 * XREFs of ??_ECDevicesFlow@@UAEPAXI@Z @ 0x1036E6F0
 * Callers:
 *     ??_ECDevicesFlow@@WBA@AEPAXI@Z @ 0x101613A0 (--_ECDevicesFlow@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C (--1CDevicesFlow@@UAE@XZ.c)
 */

CDevicesFlow *__thiscall CDevicesFlow::`vector deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
