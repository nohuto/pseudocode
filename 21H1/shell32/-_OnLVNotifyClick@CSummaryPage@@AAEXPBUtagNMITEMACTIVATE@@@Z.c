/*
 * XREFs of ?_OnLVNotifyClick@CSummaryPage@@AAEXPBUtagNMITEMACTIVATE@@@Z @ 0x69B40F54
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSummaryPage::_OnLVNotifyClick(CSummaryPage *this, const struct tagNMITEMACTIVATE *a2)
{
  unsigned int v3; // eax
  WPARAM v4; // [esp-8h] [ebp-34h]
  LPARAM v5; // [esp+0h] [ebp-2Ch]
  LPARAM v6; // [esp+0h] [ebp-2Ch]
  UINT uNewState; // [esp+Ch] [ebp-20h] BYREF
  UINT uOldState; // [esp+10h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-18h]
  int v10; // [esp+18h] [ebp-14h]
  int v11; // [esp+1Ch] [ebp-10h]
  int v12; // [esp+20h] [ebp-Ch]

  uOldState = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  uNewState = a2->uNewState;
  uOldState = a2->uOldState;
  HIDWORD(v4) = &uNewState;
  LODWORD(v4) = 0;
  v3 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1039u, v4, v5);
  if ( a2->hdr.code == 1 )
    SendMessageW(*((HWND *)this + 12), 0x10B7u, v3 | 0x100000000LL, v6);
}
