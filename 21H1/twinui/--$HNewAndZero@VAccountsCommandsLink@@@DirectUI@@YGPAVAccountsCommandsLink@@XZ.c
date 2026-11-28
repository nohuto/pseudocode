/*
 * XREFs of ??$HNewAndZero@VAccountsCommandsLink@@@DirectUI@@YGPAVAccountsCommandsLink@@XZ @ 0x10361C5C
 * Callers:
 *     ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x10361D50 (-Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAK.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchHyperLink *DirectUI::HNewAndZero<AccountsCommandsLink>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchHyperLink *v1; // eax
  DirectUI::TouchHyperLink *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 264;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchHyperLink *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v1);
    *(_DWORD *)v2 = &AccountsCommandsLink::`vftable';
    *((_DWORD *)v2 + 64) = 0;
    *((_DWORD *)v2 + 65) = 0;
  }
  return v2;
}
