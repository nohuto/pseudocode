/*
 * XREFs of ?Next@SearchKeyIterator@@QAEXXZ @ 0x69CABDC0
 * Callers:
 *     ??0SearchKeyIterator@@QAE@PBEKW4SEARCHKEY_FLAGS@@@Z @ 0x69CABA13 (--0SearchKeyIterator@@QAE@PBEKW4SEARCHKEY_FLAGS@@@Z.c)
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?GetSearchKeyCharacterLength@@YGKW4SEARCHKEY_FLAGS@@E@Z @ 0x69CF519D (-GetSearchKeyCharacterLength@@YGKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

void __thiscall SearchKeyIterator::Next(SearchKeyIterator *this)
{
  unsigned int v2; // ecx
  int SearchKeyCharacterLength; // eax

  *(_DWORD *)this += *((_DWORD *)this + 1);
  v2 = *(_DWORD *)this;
  if ( v2 < *((_DWORD *)this + 3) )
  {
    if ( *(_BYTE *)(v2 + *((_DWORD *)this + 2)) )
      SearchKeyCharacterLength = GetSearchKeyCharacterLength(*((_DWORD *)this + 4));
    else
      SearchKeyCharacterLength = 0;
    *((_DWORD *)this + 1) = SearchKeyCharacterLength;
  }
}
