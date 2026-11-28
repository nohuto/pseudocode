/*
 * XREFs of ?SetCount@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z @ 0x1014EF09
 * Callers:
 *     ??0?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@I@Z @ 0x1014D524 (--0-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@I@Z.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z @ 0x1014EE2C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAX@Z.c)
 * Callees:
 *     _free @ 0x10126905 (_free.c)
 *     ?GrowBuffer@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@AAE_NI@Z @ 0x1014D884 (-GrowBuffer@-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@AAE_NI@Z.c)
 */

char __thiscall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(int this, unsigned int a2, int a3)
{
  char result; // al

  if ( !a2 )
  {
    if ( *(_DWORD *)this )
    {
      free(*(void **)this);
      *(_DWORD *)this = 0;
    }
    *(_DWORD *)(this + 8) = 0;
    goto LABEL_5;
  }
  if ( a2 <= *(_DWORD *)(this + 8)
    || (result = ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(this, a2)) != 0 )
  {
LABEL_5:
    *(_DWORD *)(this + 4) = a2;
    return 1;
  }
  return result;
}
