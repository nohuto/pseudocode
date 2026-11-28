/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLocations@COperationStatusTileCache@@QAEJPAPAUIShellItem@@0@Z @ 0x69B1D6C3 (-GetLocations@COperationStatusTileCache@@QAEJPAPAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A (-GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x69B21B7C (-UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2501B (-_FindLastLocationTarget@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z.c)
 */

int __thiscall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this, bool a2)
{
  int v3; // esi
  int ProgressValues; // edi
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int64 v9; // [esp+10h] [ebp-20h] BYREF
  struct IShellItem *v10; // [esp+18h] [ebp-18h] BYREF
  struct IShellItem *v11[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = 0;
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 304),
                     0,
                     0,
                     0,
                     &v9,
                     0,
                     0);
  if ( ProgressValues >= 0 )
  {
    v10 = 0;
    v11[4] = (struct IShellItem *)1;
    v11[0] = 0;
    ProgressValues = COperationStatusTileCache::GetLocations((COperationStatusTile *)((char *)this + 304), &v10, v11);
    if ( ProgressValues >= 0 )
    {
      if ( v10 || v11[0] )
        v3 = 1;
      if ( (*((_DWORD *)this + 21) & 0x4000000) != 0 )
        v3 |= 2u;
      ProgressValues = OperationTileElement::UpdateHeader(
                         *((DirectUI::Element ***)this + 19),
                         *((_DWORD *)this + 18),
                         *((_DWORD *)this + 28),
                         v9,
                         SHIDWORD(v9),
                         (int)v10,
                         (int)v11[0],
                         v3);
      if ( ProgressValues >= 0 )
      {
        v5 = (DirectUI::Element *)*((_DWORD *)this + 19);
        v6 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
  return ProgressValues;
}
