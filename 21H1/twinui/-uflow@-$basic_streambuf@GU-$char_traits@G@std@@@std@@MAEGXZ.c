/*
 * XREFs of ?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ @ 0x10257070
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

__int16 __thiscall std::basic_streambuf<unsigned short>::uflow(_DWORD **this)
{
  __int16 v2; // ax
  __int16 v3; // cx
  int *v4; // ecx
  int v5; // edx

  v2 = ((int (__thiscall *)(_DWORD **))(*this)[6])(this);
  v3 = -1;
  if ( v2 != -1 )
  {
    --*this[11];
    v4 = this[7];
    v5 = *v4;
    *v4 += 2;
    return *(_WORD *)v5;
  }
  return v3;
}
