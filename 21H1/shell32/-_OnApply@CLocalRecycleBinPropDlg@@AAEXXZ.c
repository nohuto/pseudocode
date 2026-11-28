/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26E90
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26860 (-OnNotify@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ApplyValues@CRecycleBinData@@QAEXXZ @ 0x69C263A2 (-ApplyValues@CRecycleBinData@@QAEXXZ.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26F1D (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 */

void __thiscall CLocalRecycleBinPropDlg::_OnApply(HWND *this)
{
  int i; // esi
  struct _DPA *v3; // eax
  int v4; // ecx
  CRecycleBinData *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-34h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [esp+Ch] [ebp-24h] BYREF

  *(_DWORD *)&v7 = (IsDlgButtonChecked(this[1], 1005) != 0 ? 0 : 4) | *(_DWORD *)&v7 & 0xFFFFFFFB;
  SHGetSetSettings(&v7, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DPA *)this[8];
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    LODWORD(v6) = i;
    Ptr = (CRecycleBinData *)g_pfn_DPA_GetPtr(v3, v6);
    CRecycleBinData::ApplyValues(Ptr);
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((CLocalRecycleBinPropDlg *)this);
}
