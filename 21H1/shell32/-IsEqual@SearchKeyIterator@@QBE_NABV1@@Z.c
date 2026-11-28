/*
 * XREFs of ?IsEqual@SearchKeyIterator@@QBE_NABV1@@Z @ 0x69CF53A2
 * Callers:
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall SearchKeyIterator::IsEqual(SearchKeyIterator *this, const struct SearchKeyIterator *a2)
{
  bool result; // al
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  result = 0;
  if ( *((_DWORD *)this + 1) == *((_DWORD *)a2 + 1) )
  {
    LODWORD(_FFFFFFFC) = *((_DWORD *)this + 1);
    if ( !memcmp(
            (const void *)(*(_DWORD *)a2 + *((_DWORD *)a2 + 2)),
            (const void *)(*(_DWORD *)this + *((_DWORD *)this + 2)),
            _FFFFFFFC) )
      return 1;
  }
  return result;
}
