/*
 * XREFs of ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB
 * Callers:
 *     ?ResetCancel@CProgressDialog@@UAGJXZ @ 0x69BC0080 (-ResetCancel@CProgressDialog@@UAGJXZ.c)
 *     ?SetCancelMsg@CProgressDialog@@UAGJPBGPBX@Z @ 0x69BC0240 (-SetCancelMsg@CProgressDialog@@UAGJPBGPBX@Z.c)
 *     ?SetLine@CProgressDialog@@UAGJKPBGHPBX@Z @ 0x69BC0280 (-SetLine@CProgressDialog@@UAGJKPBGHPBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UAGJPBG@Z @ 0x69BC07B0 (-SetTitle@CProgressDialog@@UAGJPBG@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC3AD6 (-_ThreadProc@CProgressDialog@@AAEKXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CProgressDialog::_ChangeDlg(
        CProgressDialog *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        unsigned __int16 a4)
{
  HWND v4; // edx
  int v5; // esi
  WPARAM v7; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v4 = (HWND)*((_DWORD *)this + 14);
  v5 = 0;
  if ( v4 )
  {
    HIDWORD(v7) = a3;
    LODWORD(v7) = a4 | (a2 << 16);
    if ( !(unsigned int)SendMessageW(v4, 0x8009u, v7, _0) )
      return -2147467259;
  }
  return v5;
}
