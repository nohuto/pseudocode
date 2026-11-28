/*
 * XREFs of ?s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z @ 0x69B2D030
 * Callers:
 *     ?_CreateProgressTimer@COperationStatusTile@@AAEJPAVOperationTileElement@@@Z @ 0x69B2395F (-_CreateProgressTimer@COperationStatusTile@@AAEJPAVOperationTileElement@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AAE@PAVElement@DirectUI@@@Z @ 0x69B1B2A7 (--0COperationStatusTileProgressTimer@@AAE@PAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B26108 (-_Initialize@COperationStatusTileProgressTimer@@AAEJXZ.c)
 */

int __fastcall COperationStatusTileProgressTimer::s_CreateInstance(
        struct DirectUI::Element *a1,
        COperationStatusTileProgressTimer **a2)
{
  COperationStatusTileProgressTimer *v3; // esi
  COperationStatusTileProgressTimer *v5; // eax
  int v6; // edi

  v3 = 0;
  *a2 = 0;
  v5 = (COperationStatusTileProgressTimer *)operator new(0x2A8u);
  if ( v5 )
    v3 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v5, a1);
  if ( !v3 )
    return -2147024882;
  v6 = COperationStatusTileProgressTimer::_Initialize(v3);
  if ( v6 < 0 )
    operator delete(v3);
  else
    *a2 = v3;
  return v6;
}
