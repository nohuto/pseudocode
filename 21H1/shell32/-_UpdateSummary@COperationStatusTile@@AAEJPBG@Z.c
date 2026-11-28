/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetSummary@OperationTileElement@@QAEJPBG@Z @ 0x69B21676 (-SetSummary@OperationTileElement@@QAEJPBG@Z.c)
 *     ?_TryGetSummaryStatePrefixStringId@COperationStatusTile@@AAE_NPAI@Z @ 0x69B2B30A (-_TryGetSummaryStatePrefixStringId@COperationStatusTile@@AAE_NPAI@Z.c)
 */

int __thiscall COperationStatusTile::_UpdateSummary(OperationTileElement **this, unsigned __int16 *a2)
{
  int v3; // esi
  int v4; // ecx
  unsigned int v6; // [esp+10h] [ebp-18h] BYREF
  HLOCAL hMem[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  if ( COperationStatusTile::_TryGetSummaryStatePrefixStringId((COperationStatusTile *)this, &v6) )
  {
    hMem[0] = 0;
    v8 = 0;
    LocalFree(0);
    hMem[0] = 0;
    v3 = SHFormatResMessageArgAlloc((int)g_hinst, v6, (LPWSTR)hMem, (int)a2);
    if ( v3 >= 0 )
      v3 = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem[0]);
    v8 = 1;
  }
  else
  {
    if ( this[32] != (OperationTileElement *)3 )
      return OperationTileElement::SetSummary(this[19], a2);
    hMem[0] = 0;
    v8 = 2;
    LocalFree(0);
    v3 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           (int)this,
           v4,
           ResourceStringAllocCopyExLocalAlloc,
           v4,
           hMem);
    if ( v3 >= 0 )
      v3 = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem[0]);
    v8 = 3;
  }
  LocalFree(hMem[0]);
  v8 = -1;
  return v3;
}
