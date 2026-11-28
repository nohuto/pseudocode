/*
 * XREFs of ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10
 * Callers:
 *     ?BeginSubItemEdit@CSummaryPage@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69B3F930 (-BeginSubItemEdit@CSummaryPage@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UAGJHHHPAUIPropertyControl@@@Z @ 0x69B3FF10 (-EndSubItemEdit@CSummaryPage@@UAGJHHHPAUIPropertyControl@@@Z.c)
 *     ?GetSubItemControl@CSummaryPage@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69B400C0 (-GetSubItemControl@CSummaryPage@@UAGJHHABU_GUID@@PAPAX@Z.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z @ 0x69B406B4 (-_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AAEXXZ @ 0x69B408AC (-_ClearDirtyFlags@CSummaryPage@@AAEXXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AAEHPAUtagNMLISTVIEW@@@Z @ 0x69B40EAC (-_OnItemChanging@CSummaryPage@@AAEHPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CSummaryPage::_GetItemData(CSummaryPage *this, int a2, struct PROPLISTVIEWDATA **a3)
{
  int v4; // edi
  WPARAM v6; // [esp-8h] [ebp-54h]
  size_t v7; // [esp-4h] [ebp-50h]
  int v8; // [esp+4h] [ebp-48h] OVERLAPPED
  _DWORD v9[8]; // [esp+Ch] [ebp-40h] BYREF
  struct PROPLISTVIEWDATA *v10; // [esp+2Ch] [ebp-20h]

  LODWORD(v7) = 60;
  *a3 = 0;
  v4 = -2147467259;
  memset(v9, 0, v7);
  v9[1] = a2;
  v9[0] = 4;
  HIDWORD(v6) = v9;
  LODWORD(v6) = 0;
  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x104Bu, v6, *(LPARAM *)(&v8 - 1)) )
  {
    v4 = -2147418113;
    if ( v10 )
    {
      *a3 = v10;
      return 0;
    }
  }
  return v4;
}
