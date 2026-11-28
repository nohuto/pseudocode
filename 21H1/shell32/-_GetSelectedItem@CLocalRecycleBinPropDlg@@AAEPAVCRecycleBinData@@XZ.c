/*
 * XREFs of ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AAEPAVCRecycleBinData@@XZ @ 0x69C269F8
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26580 (-OnCommand@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26F1D (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
struct CRecycleBinData *__thiscall CLocalRecycleBinPropDlg::_GetSelectedItem(HWND *this)
{
  int v1; // esi
  HWND DlgItem; // edi
  int v3; // ebx
  WPARAM v5; // [esp-8h] [ebp-54h]
  size_t v6; // [esp-4h] [ebp-50h]
  LPARAM v7; // [esp+0h] [ebp-4Ch]
  int v8; // [esp+4h] [ebp-48h] OVERLAPPED
  _DWORD v9[15]; // [esp+Ch] [ebp-40h] BYREF

  v1 = 0;
  DlgItem = GetDlgItem(this[1], 1006);
  v3 = SendMessageW(DlgItem, 0x100Cu, 0x2FFFFFFFFuLL, v7);
  if ( v3 != -1 )
  {
    LODWORD(v6) = 60;
    memset(v9, 0, v6);
    v9[0] = 4;
    v9[1] = v3;
    HIDWORD(v5) = v9;
    LODWORD(v5) = 0;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, v5, *(LPARAM *)(&v8 - 1)) )
      return (struct CRecycleBinData *)v9[8];
  }
  return (struct CRecycleBinData *)v1;
}
