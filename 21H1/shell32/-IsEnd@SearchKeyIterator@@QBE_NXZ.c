/*
 * XREFs of ?IsEnd@SearchKeyIterator@@QBE_NXZ @ 0x69CF5391
 * Callers:
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall SearchKeyIterator::IsEnd(SearchKeyIterator *this)
{
  bool result; // al

  if ( *(_DWORD *)this >= *((_DWORD *)this + 3) )
    return 1;
  result = 0;
  if ( !*((_DWORD *)this + 1) )
    return 1;
  return result;
}
