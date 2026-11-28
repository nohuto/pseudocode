/*
 * XREFs of ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x180277DD0
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180277A44 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18027A06C (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

int __fastcall CAce::Init(CAce *this, void *a2)
{
  __int16 LengthSid; // ax

  if ( !a2 )
    return -2147024809;
  LengthSid = GetLengthSid(a2);
  return CAce::_Init(this, a2, 0x20019u, 4u, 0, LengthSid + 8, 0LL);
}
