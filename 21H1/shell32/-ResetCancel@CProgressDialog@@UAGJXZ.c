/*
 * XREFs of ?ResetCancel@CProgressDialog@@UAGJXZ @ 0x69BC0080
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB (-_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z.c)
 */

int __userpurge CProgressDialog::ResetCancel@<eax>(int a1@<esi>, CProgressDialog *this)
{
  int v2; // ebx
  LPARAM v4; // [esp-4h] [ebp-Ch]

  v2 = -2147418113;
  if ( !*((_DWORD *)this + 26) )
  {
    LODWORD(v4) = a1;
    v2 = 0;
    CProgressDialog::_ChangeDlg(
      (CProgressDialog *)((char *)this - 20),
      0,
      *((const unsigned __int16 **)this + 33),
      *((_DWORD *)this + 38));
    CProgressDialog::_ChangeDlg(
      (CProgressDialog *)((char *)this - 20),
      1u,
      *((const unsigned __int16 **)this + 34),
      *((_DWORD *)this + 39));
    CProgressDialog::_ChangeDlg(
      (CProgressDialog *)((char *)this - 20),
      2u,
      *((const unsigned __int16 **)this + 35),
      *((_DWORD *)this + 40));
    PostMessageW(*((HWND *)this + 9), 0x8007u, 0LL, v4);
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 15) = 0;
    *((_DWORD *)this + 16) = 0;
  }
  return v2;
}
