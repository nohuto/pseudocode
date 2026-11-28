/*
 * XREFs of ?_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@@Z @ 0x69B265C9
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE (-s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperat.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetDescription@ConflictItemTile@@QAEJPBG@Z @ 0x69B21416 (-SetDescription@ConflictItemTile@@QAEJPBG@Z.c)
 *     ?SetResponse@InterruptButton@@QAEJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B21545 (-SetResponse@InterruptButton@@QAEJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z.c)
 *     ?SetSubText@ConflictItemTile@@AAEJPBG@Z @ 0x69B215CC (-SetSubText@ConflictItemTile@@AAEJPBG@Z.c)
 *     ?SetTileType@ConflictItemTile@@QAEJW4RESOLUTION_TYPE@@@Z @ 0x69B217DC (-SetTileType@ConflictItemTile@@QAEJW4RESOLUTION_TYPE@@@Z.c)
 */

void *__thiscall ConflictItemTile::_Initialize(
        DirectUI::Element *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6)
{
  int v7; // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, int, unsigned int, LPVOID *, unsigned __int16 **); // esi
  int v11; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v12; // [esp+14h] [ebp-1Ch]
  unsigned __int16 *v13; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v12 = 0;
  *((_DWORD *)this + 38) = a4;
  v7 = 11;
  switch ( a5 )
  {
    case 1u:
      v11 = 9;
      v12 = L"IdTileKeepSource";
      break;
    case 2u:
      v11 = 10;
      v12 = L"IdTileKeepDest";
      break;
    case 3u:
      v12 = L"IdTileDecideForEach";
      ATL::AtlComPtrAssign((_DWORD *)this + 35, a2);
      ATL::AtlComPtrAssign((_DWORD *)this + 36, a3);
      goto LABEL_14;
    case 4u:
      v11 = 12;
      v12 = L"IdTileKeepAsWork";
      break;
    case 5u:
      v11 = 13;
      v12 = L"IdTileKeepAsPersonal";
      break;
    case 6u:
      v11 = 3;
      v12 = L"IdTileIgnore";
      break;
    default:
      goto LABEL_14;
  }
  v7 = v11;
LABEL_14:
  v8 = (void *)ConflictItemTile::SetTileType(this, a5);
  if ( (int)v8 >= 0 )
  {
    pv[0] = 0;
    v15 = 1;
    v13 = 0;
    v9 = *(int (__thiscall **)(_DWORD, int, unsigned int, LPVOID *, unsigned __int16 **))(*(_DWORD *)a2 + 48);
    CoTaskMemFree(0);
    CoTaskMemFree(0);
    v8 = (void *)v9(v9, a2, a5, pv, &v13);
    if ( (int)v8 >= 0 )
    {
      v8 = (void *)ConflictItemTile::SetDescription(this, (const unsigned __int16 *)pv[0]);
      if ( (int)v8 >= 0 )
      {
        v8 = ConflictItemTile::SetSubText(this, v13);
        if ( (int)v8 >= 0 )
        {
          v8 = (void *)InterruptButton::SetResponse(this, v7);
          if ( (int)v8 >= 0 )
            v8 = (void *)DirectUI::Element::SetID(this, v12);
        }
      }
    }
    LOBYTE(v15) = 2;
    CoTaskMemFree(v13);
    v15 = 3;
    CoTaskMemFree(pv[0]);
    if ( (int)v8 >= 0 )
      *((_DWORD *)this + 37) = a6;
  }
  return v8;
}
