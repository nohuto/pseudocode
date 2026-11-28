/*
 * XREFs of ??A?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z @ 0x1014D58F
 * Callers:
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEPAXXZ @ 0x1014EE0B (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEPAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z @ 0x1014EE2C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YGXJ@Z @ 0x1014D679 (-AtlThrowImpl@ATL@@YGXJ@Z.c)
 */

int __thiscall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::operator[](_DWORD *this, unsigned int a2)
{
  int savedregs; // [esp+0h] [ebp+0h]

  if ( a2 >= this[1] )
  {
    ATL::AtlThrowImpl(savedregs);
    __debugbreak();
  }
  return *this + 4 * a2;
}
