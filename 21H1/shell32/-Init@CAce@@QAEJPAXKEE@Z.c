/*
 * XREFs of ?Init@CAce@@QAEJPAXKEE@Z @ 0x69A93183
 * Callers:
 *     ?CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z @ 0x69A92EEF (-CreateInstance@CAce@@SGJPAXKEEPAPAV1@@Z.c)
 * Callees:
 *     ?_Init@CAce@@AAEJPAXKEEG0@Z @ 0x69A94CB9 (-_Init@CAce@@AAEJPAXKEEG0@Z.c)
 */

int __thiscall CAce::Init(CAce *this, PSID pSid, unsigned int a3, unsigned __int8 a4, unsigned __int8 a5)
{
  __int16 LengthSid; // ax

  if ( !pSid )
    return -2147024809;
  LengthSid = GetLengthSid(pSid);
  return CAce::_Init(this, pSid, 0x20019u, 4u, 0, LengthSid + 8, 0);
}
