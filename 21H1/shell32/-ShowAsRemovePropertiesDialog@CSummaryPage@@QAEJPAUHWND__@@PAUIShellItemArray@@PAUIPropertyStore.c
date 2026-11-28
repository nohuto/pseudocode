/*
 * XREFs of ?ShowAsRemovePropertiesDialog@CSummaryPage@@QAEJPAUHWND__@@PAUIShellItemArray@@PAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x69B402C6
 * Callers:
 *     _ShowRemovePropertiesDialogEx@24 @ 0x69B41D75 (_ShowRemovePropertiesDialogEx@24.c)
 * Callees:
 *     ?_OpenFirstItem@CSummaryPage@@AAEJXZ @ 0x69B4115B (-_OpenFirstItem@CSummaryPage@@AAEJXZ.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

signed int __thiscall CSummaryPage::ShowAsRemovePropertiesDialog(int this, int a2, int a3, int a4, int a5)
{
  signed int result; // eax
  bool v7; // sf

  *(_DWORD *)(this + 24) = 2;
  IUnknown_Set((IUnknown **)(this + 36), 0);
  result = CSummaryPage::_OpenFirstItem((CSummaryPage *)this);
  if ( result >= 0 )
  {
    if ( SHFusionDialogBoxParam(g_hinst, 16817, 0, CSummaryPage::s_DialogDlgProc, this) <= 0 )
    {
      result = GetLastError();
      v7 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v7 = result < 0;
      }
      if ( !v7 )
        return -2147467259;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
