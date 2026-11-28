/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AAEXPAUPROGRESS_DATA@@@Z @ 0x698F25AD
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x699021FC (-_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@@V.c)
 * Callees:
 *     __o__CIexp @ 0x6997CD3C (__o__CIexp.c)
 *     __o__CIlog @ 0x6997CD42 (__o__CIlog.c)
 *     __o_ceil @ 0x6997CDAA (__o_ceil.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

void __thiscall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v2; // esi
  double v3; // st7
  float v4; // [esp+18h] [ebp-4h]
  float v5; // [esp+18h] [ebp-4h]
  float v6; // [esp+18h] [ebp-4h]
  float v7; // [esp+18h] [ebp-4h]
  float v8; // [esp+18h] [ebp-4h]
  float v9; // [esp+18h] [ebp-4h]

  v2 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  v4 = (float)(GetTickCount() - *((_DWORD *)a2 + 11));
  v5 = v4 / 20000.0;
  _o__CIlog();
  v6 = (float)2.0 * -v5;
  _o__CIexp();
  v3 = v6;
  v7 = (float)(unsigned int)v2;
  v8 = v3 * v7;
  v9 = _o_ceil(COERCE_UNSIGNED_INT64(v8), HIDWORD(COERCE_UNSIGNED_INT64(v8)));
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (unsigned __int64)v9;
}
