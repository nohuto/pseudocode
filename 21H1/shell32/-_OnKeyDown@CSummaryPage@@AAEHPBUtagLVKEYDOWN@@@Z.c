/*
 * XREFs of ?_OnKeyDown@CSummaryPage@@AAEHPBUtagLVKEYDOWN@@@Z @ 0x69B40F00
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSummaryPage::_OnKeyDown(CSummaryPage *this, const struct tagLVKEYDOWN *a2)
{
  __int16 v2; // ax
  int v4; // esi
  unsigned int v5; // eax
  LPARAM v7; // [esp+0h] [ebp-8h]
  LPARAM v8; // [esp+0h] [ebp-8h]

  v2 = WORD2(a2->hdr.idFrom);
  v4 = 0;
  if ( v2 == 113 || v2 == 32 )
  {
    v5 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x100Cu, 0x2FFFFFFFFuLL, v7);
    v4 = 1;
    if ( v5 != -1 )
      SendMessageW(*((HWND *)this + 12), 0x10B7u, v5 | 0x100000000LL, v8);
  }
  return v4;
}
