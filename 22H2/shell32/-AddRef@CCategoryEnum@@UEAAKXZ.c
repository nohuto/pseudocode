/*
 * XREFs of ?AddRef@CCategoryEnum@@UEAAKXZ @ 0x1800DD9D0
 * Callers:
 *     ?AddRef@CCategoryEnum@@W7EAAKXZ @ 0x1801548F0 (-AddRef@CCategoryEnum@@W7EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBA@EAAKXZ @ 0x180154900 (-AddRef@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBI@EAAKXZ @ 0x180154910 (-AddRef@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?AddRef@CCategoryEnum@@WCA@EAAKXZ @ 0x180154920 (-AddRef@CCategoryEnum@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 56);
}
