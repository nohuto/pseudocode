/*
 * XREFs of ?AddRef@CCategoryEnum@@UAGKXZ @ 0x69970F50
 * Callers:
 *     ?AddRef@CCategoryEnum@@W3AGKXZ @ 0x699AB8C0 (-AddRef@CCategoryEnum@@W3AGKXZ.c)
 *     ?AddRef@CCategoryEnum@@W7AGKXZ @ 0x699AB8D0 (-AddRef@CCategoryEnum@@W7AGKXZ.c)
 *     ?AddRef@CCategoryEnum@@WBA@AGKXZ @ 0x699AB8E0 (-AddRef@CCategoryEnum@@WBA@AGKXZ.c)
 *     ?AddRef@CCategoryEnum@@WM@AGKXZ @ 0x699AB8F0 (-AddRef@CCategoryEnum@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCategoryEnum::AddRef(CCategoryEnum *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 39);
}
