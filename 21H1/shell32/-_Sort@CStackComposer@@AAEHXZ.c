/*
 * XREFs of ?_Sort@CStackComposer@@AAEHXZ @ 0x69CB135F
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?GetSortedItemBitmap@CStackComposer@@UAGJKPAPAUHBITMAP__@@@Z @ 0x69CB0BE0 (-GetSortedItemBitmap@CStackComposer@@UAGJKPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     __o_qsort @ 0x6997CDB6 (__o_qsort.c)
 */

int __thiscall CStackComposer::_Sort(CStackComposer *this)
{
  int v2; // esi
  _DWORD *v3; // eax
  size_t v5; // [esp-Ch] [ebp-14h]
  size_t v6; // [esp-4h] [ebp-Ch]
  int (__cdecl *v7)(const void *, const void *); // [esp+4h] [ebp-4h]

  v2 = 2;
  v3 = (_DWORD *)((char *)this + 36);
  do
  {
    if ( *v3 )
      break;
    v3 -= 4;
    --v2;
  }
  while ( v2 >= 0 );
  if ( !*((_DWORD *)this + 20) && v2 >= 0 )
  {
    LODWORD(v6) = s_CompareBitmapData;
    HIDWORD(v5) = 16;
    LODWORD(v5) = v2 + 1;
    _o_qsort((char *)this + 4, v5, v6, v7);
    *((_DWORD *)this + 20) = 1;
  }
  return v2;
}
