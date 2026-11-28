/*
 * XREFs of ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x1804B8280
 * Callers:
 *     ?IsFormatted@CMtPtRemote@@UEAAHXZ @ 0x1804B8800 (-IsFormatted@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1804B9490 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetAttributes(unsigned int **this)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo((CMtPtRemote *)this) )
    return *this[72];
  return v2;
}
