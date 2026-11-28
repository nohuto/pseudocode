/*
 * XREFs of ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z @ 0x69A5E6A9
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 *     ?_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@Z @ 0x69C53F7A (-_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 */

int __userpurge InitDeletedItem@<eax>(
        const unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct tagDELETEDITEM *a5)
{
  const WCHAR *v6; // edx
  int v7; // esi
  unsigned int v9; // kr00_4
  struct tagDELETEDITEM *v11; // [esp+0h] [ebp-10h]

  v6 = a2;
  v7 = 0;
  *((_DWORD *)a3 + 4) = 0;
  *((_DWORD *)a3 + 5) = 0;
  if ( a2 )
  {
    while ( *a2++ )
      ;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, a2 - (v6 + 1), a2 - (v6 + 1), (char **)a3 + 4);
    if ( v7 < 0 )
      goto LABEL_7;
  }
  if ( a1 )
  {
    v9 = wcslen(a1);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(a1, v9, v9, (char **)a3 + 5);
  }
  if ( v7 < 0 )
LABEL_7:
    UnInitDeletedItem(v11);
  return v7;
}
