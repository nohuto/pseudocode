/*
 * XREFs of ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE
 * Callers:
 *     ?s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJ@Z @ 0x69BFFA00 (-s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDrivePathForDisplay@@YGJHPAGI@Z @ 0x69A29B04 (-GetDrivePathForDisplay@@YGJHPAGI@Z.c)
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z @ 0x69BFF49B (-_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ @ 0x69BFF5E6 (-_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ.c)
 */

unsigned int __userpurge CInsertDiscDialog::_HandleChangeNotify@<eax>(
        CInsertDiscDialog *this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 *a3@<edi>,
        unsigned int a4,
        int a5)
{
  int v6; // ecx
  const unsigned __int16 *v7; // eax
  unsigned __int16 *appended; // edi
  struct IUnknown *v9; // ecx
  WPARAM v11; // [esp-Ch] [ebp-1Ch]
  _BYTE v12[12]; // [esp-4h] [ebp-14h] BYREF

  if ( CInsertDiscDialog::_IsValidMediaPresent(this) )
  {
    PostMessageW(*((HWND *)this + 6), 0x466u, 1uLL, *(LPARAM *)&v12[4]);
  }
  else
  {
    *(_DWORD *)v12 = a2;
    if ( *((_DWORD *)this + 4) )
    {
      if ( *((_DWORD *)this + 8) )
        goto LABEL_8;
      GetDrivePathForDisplay((WCHAR *)&v12[8], *(_DWORD *)this, v6, a3, *(unsigned int *)v12);
      v7 = (const unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 50126, &v12[8]);
      *((_DWORD *)this + 8) = v7;
      appended = CInsertDiscDialog::_AppendHelpLink(this, v7);
      if ( appended )
      {
        LocalFree(*((HLOCAL *)this + 8));
        *((_DWORD *)this + 8) = appended;
      }
      if ( *((_DWORD *)this + 8) )
      {
LABEL_8:
        HIDWORD(v11) = *((_DWORD *)this + 8);
        LODWORD(v11) = 0;
        SendMessageW(*((HWND *)this + 6), 0x46Cu, v11, *(LPARAM *)v12);
      }
    }
    if ( *((_DWORD *)this + 5) )
    {
      SetForegroundWindow(*((HWND *)this + 6));
      SHInvokeCommandOnPidl(
        *((const ITEMIDLIST **)this + 3),
        v9,
        (const struct _ITEMIDLIST_ABSOLUTE *)"eject",
        *(unsigned int *)&v12[4],
        *(const char **)&v12[8]);
    }
  }
  return 0;
}
