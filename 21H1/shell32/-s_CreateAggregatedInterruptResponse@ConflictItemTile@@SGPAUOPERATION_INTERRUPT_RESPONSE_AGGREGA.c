/*
 * XREFs of ?s_CreateAggregatedInterruptResponse@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@KH@Z @ 0x69B2CE11
 * Callers:
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B2CE4D (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPON.c)
 * Callees:
 *     <none>
 */

struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *__fastcall ConflictItemTile::s_CreateAggregatedInterruptResponse(
        int a1,
        int a2)
{
  _DWORD *v3; // esi
  LPVOID v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-Ch]
  SIZE_T v7; // [esp-4h] [ebp-Ch]

  LODWORD(v6) = 12;
  v3 = CoTaskMemAlloc(v6);
  if ( v3 )
  {
    LODWORD(v7) = 4;
    v4 = CoTaskMemAlloc(v7);
    if ( v4 )
    {
      *v3 = a2;
      v3[1] = v4;
      v3[2] = 1;
    }
    else
    {
      CoTaskMemFree(v3);
      return 0;
    }
  }
  return (struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *)v3;
}
