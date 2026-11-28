/*
 * XREFs of sub_180102570 @ 0x180102570
 * Callers:
 *     sub_1800FFA50 @ 0x1800FFA50 (sub_1800FFA50.c)
 *     sub_180102490 @ 0x180102490 (sub_180102490.c)
 *     sub_18015B590 @ 0x18015B590 (sub_18015B590.c)
 *     sub_18015B5A0 @ 0x18015B5A0 (sub_18015B5A0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1801025CC @ 0x1801025CC (sub_1801025CC.c)
 */

__int64 __fastcall sub_180102570(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( v2 == *((_DWORD *)lpMem + 7) )
  {
    _InterlockedIncrement(lpMem + 6);
    v4 = (__int64 *)(lpMem + 10);
    if ( *v4 )
    {
      _InterlockedDecrement(lpMem + 7);
      sub_180034C40(v4);
    }
    v2 = _InterlockedDecrement(lpMem + 6);
    sub_1801025CC((LPVOID)lpMem);
  }
  return v2;
}
