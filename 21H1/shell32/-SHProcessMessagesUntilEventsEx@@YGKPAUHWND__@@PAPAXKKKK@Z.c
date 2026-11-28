/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z @ 0x69905079 (-_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z @ 0x69946E76 (-RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?_ExecuteModernErrorDialog@@YGJPAUHWND__@@JII@Z @ 0x69AD6AF5 (-_ExecuteModernErrorDialog@@YGJPAUHWND__@@JII@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69B5B517 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Founda.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ @ 0x69C162BC (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ @ 0x69C33F98 (-_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ.c)
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 *     ?Show@CSimpleDialog@@QAEJPAI@Z @ 0x69D0E752 (-Show@CSimpleDialog@@QAEJPAI@Z.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YGHKKPAK@Z @ 0x6995B433 (-SHProcessMessagesUpdateTimeout@@YGHKKPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge SHProcessMessagesUntilEventsEx@<eax>(
        HANDLE *a1@<edx>,
        unsigned int *a2@<ebx>,
        unsigned int a3@<esi>,
        HWND nCount,
        void **dwMilliseconds,
        DWORD dwWakeMask,
        DWORD dwFlags,
        unsigned int a8,
        unsigned int a9)
{
  void **v10; // ecx
  DWORD result; // eax
  BOOL v12; // eax
  HRESULT v13; // eax
  int v14; // eax
  HCURSOR CursorW; // eax
  unsigned int v16; // [esp-8h] [ebp-44h]
  unsigned int *v17; // [esp-4h] [ebp-40h]
  BOOL v18; // [esp+8h] [ebp-34h]
  unsigned int v19; // [esp+Ch] [ebp-30h] BYREF
  tagMSG Msg; // [esp+10h] [ebp-2Ch] BYREF

  v18 = CoGetApartmentType((APTTYPE *)&Msg.pt.y, (APTTYPEQUALIFIER *)&Msg.pt) >= 0 && !Msg.pt.y && Msg.pt.x == 6;
  GetTickCount();
  v10 = dwMilliseconds;
  v19 = (unsigned int)dwMilliseconds;
  if ( !a1 && dwMilliseconds == (void **)-1 )
    return -1;
  v17 = a2;
  v16 = a3;
  while ( 1 )
  {
    if ( v18 )
    {
      v13 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, (DWORD)v10, (ULONG)nCount, a1, (LPDWORD)&Msg.pt + 2);
      if ( v13 == -2147417835 )
      {
        *((_DWORD *)&Msg.pt + 2) = 258;
      }
      else if ( v13 < 0 )
      {
        *((_DWORD *)&Msg.pt + 2) = -1;
      }
    }
    else
    {
      *((_DWORD *)&Msg.pt + 2) = MsgWaitForMultipleObjectsEx((DWORD)nCount, a1, (DWORD)v10, dwWakeMask, dwFlags);
    }
    if ( SHProcessMessagesUpdateTimeout((unsigned int)&v19, v16, v17) )
    {
      result = *((_DWORD *)&Msg.pt + 2);
    }
    else
    {
      result = 258;
      *((_DWORD *)&Msg.pt + 2) = 258;
    }
    if ( (HWND)result != nCount )
      goto LABEL_11;
    while ( 1 )
    {
      if ( dwWakeMask == 7423 )
      {
        v12 = PeekMessageW(&Msg, 0, 0, 0, 1u);
      }
      else
      {
        v14 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
        if ( (dwWakeMask & 0x108) != 0 )
          v14 |= 0x980000u;
        if ( (dwWakeMask & 0x20) != 0 )
          v14 |= 0x200000u;
        if ( (dwWakeMask & 0x40) != 0 )
          v14 |= 0x400000u;
        if ( !v14 )
        {
LABEL_24:
          result = *((_DWORD *)&Msg.pt + 2);
          goto LABEL_25;
        }
        v12 = PeekMessageW(&Msg, 0, 0, 0, v14 | 1);
      }
      if ( !v12 )
        goto LABEL_24;
      if ( Msg.message == 18 )
        break;
      TranslateMessage(&Msg);
      if ( Msg.message != 32 || WORD2(Msg.wParam) == 0xFFFE )
      {
        DispatchMessageW(&Msg);
      }
      else
      {
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
      }
      if ( nCount )
      {
        result = WaitForMultipleObjectsEx((DWORD)nCount, a1, 0, 0, 0);
        if ( result != 258 )
          goto LABEL_27;
      }
      if ( !SHProcessMessagesUpdateTimeout((unsigned int)&v19, v16, v17) )
        goto LABEL_50;
    }
    PostQuitMessage(Msg.wParam);
LABEL_50:
    result = 258;
LABEL_27:
    *((_DWORD *)&Msg.pt + 2) = result;
LABEL_25:
    if ( (HWND)result != nCount )
    {
LABEL_11:
      if ( result != 192 )
        break;
    }
    v10 = (void **)v19;
  }
  if ( result == 258 && nCount )
  {
    result = WaitForMultipleObjectsEx((DWORD)nCount, a1, 0, 0, 0);
    if ( result == 258 )
      return *((_DWORD *)&Msg.pt + 2);
  }
  return result;
}
