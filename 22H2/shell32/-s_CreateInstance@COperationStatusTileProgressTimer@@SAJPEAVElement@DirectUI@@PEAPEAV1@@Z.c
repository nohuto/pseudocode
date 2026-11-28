/*
 * XREFs of ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x18033A92C
 * Callers:
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x18032DEDC (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x1803229D8 (--0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18033141C (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::s_CreateInstance(
        struct DirectUI::Element *a1,
        struct COperationStatusTileProgressTimer **a2)
{
  COperationStatusTileProgressTimer *v4; // rax
  COperationStatusTileProgressTimer *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = COperationStatusTileProgressTimer::_Initialize(v5);
    if ( v6 < 0 )
      CZeroInitNew::operator delete(v5, (const struct std::nothrow_t *)0x2A8);
    else
      *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
