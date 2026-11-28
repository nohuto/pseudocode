/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180338BE4
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180339438 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x18032581C (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1803258B8 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x18032B7C8 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18032FCFC (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(DirectUI::Element ***this)
{
  COperationStatusTileCache *v2; // rbx
  int ProgressValues; // edi
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+50h] [rbp-18h] BYREF

  v2 = (COperationStatusTileCache *)(this + 53);
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTileCache *)(this + 53),
                     0LL,
                     0LL,
                     0LL,
                     &v8,
                     0LL,
                     0LL);
  if ( ProgressValues >= 0 )
  {
    v10 = 0LL;
    v9 = 0LL;
    ProgressValues = COperationStatusTileCache::GetLocations(v2, &v10, &v9);
    if ( ProgressValues >= 0 )
    {
      ProgressValues = OperationTileElement::UpdateHeader(this[19]);
      if ( ProgressValues >= 0 )
      {
        v4 = (DirectUI::Element *)this[19];
        v5 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v4, v5);
        COperationStatusTile::_FindLastLocationTarget((COperationStatusTile *)this, Descendent);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  }
  return (unsigned int)ProgressValues;
}
