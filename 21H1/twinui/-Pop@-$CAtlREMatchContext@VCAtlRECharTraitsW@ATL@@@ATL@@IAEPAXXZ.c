/*
 * XREFs of ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEPAXXZ @ 0x1014EE0B
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 * Callees:
 *     ??A?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z @ 0x1014D58F (--A-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z.c)
 */

int __thiscall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(_DWORD *this)
{
  if ( !this[9] )
    return 0;
  return *(_DWORD *)ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::operator[](this + 5, this[9]--);
}
