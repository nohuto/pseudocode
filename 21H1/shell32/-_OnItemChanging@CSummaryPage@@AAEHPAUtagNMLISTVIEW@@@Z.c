/*
 * XREFs of ?_OnItemChanging@CSummaryPage@@AAEHPAUtagNMLISTVIEW@@@Z @ 0x69B40EAC
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

int __thiscall CSummaryPage::_OnItemChanging(CSummaryPage *this, struct tagNMLISTVIEW *a2)
{
  int v2; // esi
  UINT v3; // eax
  struct PROPLISTVIEWDATA *v5; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 6) == 2 && (a2->iSubItem & 0xC) == 8 )
  {
    v3 = *(&a2->hdr.code + 1) & 0xF000;
    if ( (v3 == 0x2000 || v3 == 4096)
      && CSummaryPage::_GetItemData(this, HIDWORD(a2->hdr.idFrom), &v5) >= 0
      && !*((_BYTE *)v5 + 22) )
    {
      return 1;
    }
  }
  return v2;
}
