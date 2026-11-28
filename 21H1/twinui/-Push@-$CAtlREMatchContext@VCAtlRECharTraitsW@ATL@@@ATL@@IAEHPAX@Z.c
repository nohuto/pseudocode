/*
 * XREFs of ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z @ 0x1014EE2C
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 * Callees:
 *     ??A?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z @ 0x1014D58F (--A-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z.c)
 *     ?SetCount@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z @ 0x1014EF09 (-SetCount@-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z.c)
 */

int __thiscall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(_DWORD *this, int a2)
{
  unsigned int v3; // eax

  v3 = ++this[9];
  if ( this[6] > v3 || (unsigned __int8)ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(2 * v3 + 2, this) )
  {
    *(_DWORD *)ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::operator[](this + 5, this[9]) = a2;
    return 1;
  }
  else
  {
    --this[9];
    return 0;
  }
}
