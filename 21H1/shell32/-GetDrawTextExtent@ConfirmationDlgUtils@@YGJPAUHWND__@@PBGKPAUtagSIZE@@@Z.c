/*
 * XREFs of ?GetDrawTextExtent@ConfirmationDlgUtils@@YGJPAUHWND__@@PBGKPAUtagSIZE@@@Z @ 0x69BA7F5E
 * Callers:
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AAE?AUtagRECT@@PAUHWND__@@PAUtagSIZE@@K@Z @ 0x69BD3674 (-SetDialogDescriptionText@CTransferConfirmation@@AAE-AUtagRECT@@PAUHWND__@@PAUtagSIZE@@K@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z @ 0x69BD3B07 (-_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge ConfirmationDlgUtils::GetDrawTextExtent@<eax>(
        const WCHAR *a1@<edx>,
        HWND a2@<ecx>,
        ConfirmationDlgUtils *this,
        HWND a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct tagSIZE *a7)
{
  unsigned int v8; // edi
  void *v9; // eax
  LONG v10; // ecx
  signed int LastError; // eax
  LPARAM v13; // [esp+0h] [ebp-2Ch]
  HGDIOBJ h; // [esp+Ch] [ebp-20h]
  HDC hdc; // [esp+14h] [ebp-18h]
  tagRECT rc; // [esp+18h] [ebp-14h] BYREF

  v8 = 0;
  hdc = GetDC(a2);
  v9 = (void *)SendMessageW(a2, 0x31u, 0LL, v13);
  h = SelectObject(hdc, v9);
  rc.right = *(_DWORD *)a4;
  v10 = *((_DWORD *)a4 + 1);
  rc.left = 0;
  rc.top = 0;
  rc.bottom = v10;
  if ( DrawTextW(hdc, a1, -1, &rc, 0xC10u) )
  {
    *(_DWORD *)a4 = rc.right - rc.left;
    *((_DWORD *)a4 + 1) = rc.bottom - rc.top;
  }
  else
  {
    *(_DWORD *)a4 = 0;
    *((_DWORD *)a4 + 1) = 0;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
  }
  SelectObject(hdc, h);
  ReleaseDC(a2, hdc);
  return v8;
}
