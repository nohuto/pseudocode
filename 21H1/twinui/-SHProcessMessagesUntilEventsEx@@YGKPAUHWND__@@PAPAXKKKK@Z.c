/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1010B6F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Found.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x101B5EB6 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101BC6B8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Founda.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QAEJXZ @ 0x10207088 (-DownloadImages@CImageDownloadTaskGroup@@QAEJXZ.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x102A6BC0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAU.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YGJPAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103962ED (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVUnifiedTileManager@UnifiedTile@Shell@.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YGHKKPAK@Z @ 0x1010BA71 (-SHProcessMessagesUpdateTimeout@@YGHKKPAK@Z.c)
 */

unsigned int __userpurge SHProcessMessagesUntilEventsEx@<eax>(
        HANDLE *a1@<edx>,
        unsigned int a2@<esi>,
        HWND nCount,
        void **dwMilliseconds,
        unsigned int a5,
        DWORD dwFlags,
        unsigned int a7,
        unsigned int a8)
{
  DWORD TickCount; // eax
  void **v10; // ecx
  unsigned int result; // eax
  HRESULT v12; // eax
  HCURSOR CursorW; // eax
  unsigned int v14; // [esp-4h] [ebp-40h]
  unsigned int *v15; // [esp+0h] [ebp-3Ch]
  tagMSG Msg; // [esp+8h] [ebp-34h] BYREF
  BOOL v17; // [esp+30h] [ebp-Ch]
  unsigned int v18; // [esp+34h] [ebp-8h] BYREF
  DWORD dwindex; // [esp+38h] [ebp-4h] BYREF

  v17 = CoGetApartmentType((APTTYPE *)&Msg.pt.y, (APTTYPEQUALIFIER *)&Msg.pt) >= 0 && !Msg.pt.y && Msg.pt.x == 6;
  TickCount = GetTickCount();
  v10 = dwMilliseconds;
  *((_DWORD *)&Msg.pt + 2) = TickCount;
  v18 = (unsigned int)dwMilliseconds;
  if ( !a1 && dwMilliseconds == (void **)-1 )
    return -1;
  v14 = a2;
  while ( 1 )
  {
    if ( v17 )
    {
      v12 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, (DWORD)v10, (ULONG)nCount, a1, &dwindex);
      if ( v12 == -2147417835 )
      {
        dwindex = 258;
      }
      else if ( v12 < 0 )
      {
        dwindex = -1;
      }
    }
    else
    {
      dwindex = MsgWaitForMultipleObjectsEx((DWORD)nCount, a1, (DWORD)v10, 0x1CFFu, dwFlags);
    }
    if ( SHProcessMessagesUpdateTimeout((unsigned int)&v18, v14, v15) )
    {
      result = dwindex;
    }
    else
    {
      result = 258;
      dwindex = 258;
    }
    if ( (HWND)result != nCount )
      goto LABEL_11;
    while ( PeekMessageW(&Msg, 0, 0, 0, 1u) )
    {
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
LABEL_35:
        result = 258;
LABEL_36:
        dwindex = result;
        goto LABEL_38;
      }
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
          goto LABEL_36;
      }
      if ( !SHProcessMessagesUpdateTimeout((unsigned int)&v18, v14, v15) )
        goto LABEL_35;
    }
    result = dwindex;
LABEL_38:
    if ( (HWND)result != nCount )
    {
LABEL_11:
      if ( result != 192 )
        break;
    }
    v10 = (void **)v18;
  }
  if ( result == 258 && nCount )
  {
    result = WaitForMultipleObjectsEx((DWORD)nCount, a1, 0, 0, 0);
    if ( result == 258 )
      return dwindex;
  }
  return result;
}
