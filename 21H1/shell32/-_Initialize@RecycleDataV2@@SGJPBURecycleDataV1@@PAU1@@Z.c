/*
 * XREFs of ?_Initialize@RecycleDataV2@@SGJPBURecycleDataV1@@PAU1@@Z @ 0x69C5464C
 * Callers:
 *     ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18 (-_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AAEXXZ @ 0x69C5454B (-_InitRestorePathLength@RecycleDataV2@@AAEXXZ.c)
 */

int __fastcall RecycleDataV2::_Initialize(const unsigned __int16 *a1, char **a2)
{
  const unsigned __int16 *v2; // esi
  char **v4; // ebx
  unsigned int v5; // kr00_4
  int v6; // esi
  char *v8; // [esp-4h] [ebp-14h]

  v2 = a1;
  a2[2] = (char *)*((_DWORD *)a1 + 2);
  v4 = a2 + 7;
  a2[3] = (char *)*((_DWORD *)a1 + 3);
  *a2 = (char *)2;
  a2[4] = (char *)*((_DWORD *)a1 + 4);
  a2[5] = (char *)*((_DWORD *)a1 + 5);
  v8 = a2[7];
  a2[7] = 0;
  CoTaskMemFree(v8);
  v2 += 12;
  v5 = wcslen(v2);
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v2, v5, v5, v4);
  if ( v6 >= 0 )
    RecycleDataV2::_InitRestorePathLength((RecycleDataV2 *)a2);
  return v6;
}
