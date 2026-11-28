/*
 * XREFs of ?_ClearDirtyFlags@CSummaryPage@@AAEXXZ @ 0x69B408AC
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

void __thiscall CSummaryPage::_ClearDirtyFlags(CSummaryPage *this)
{
  int v2; // edi
  int i; // esi
  LPARAM v4; // [esp+0h] [ebp-10h]
  struct PROPLISTVIEWDATA *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, v4);
  for ( i = 0; i < v2; ++i )
  {
    if ( CSummaryPage::_GetItemData(this, i, &v5) >= 0 )
      *((_BYTE *)v5 + 20) = 0;
  }
}
