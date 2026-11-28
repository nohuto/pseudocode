/*
 * XREFs of ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z @ 0x69C653F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UAGKXZ @ 0x69C64560 (-Release@CRichPreviewBackgroundThreadData@@UAGKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UAGKXZ @ 0x69C645D0 (-Release@CRichPreviewThreadParams@@UAGKXZ.c)
 */

DWORD __userpurge CRichPreviewBackgroundThreadData::s_ThreadProc@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<esi>,
        CRichPreviewThreadParams *a4)
{
  int v4; // esi
  DWORD v5; // ebx
  int v6; // ecx
  DWORD v7; // eax
  CRichPreviewBackgroundThreadData *v8; // eax
  LPARAM v10; // [esp-8h] [ebp-38h]
  int v11; // [esp+4h] [ebp-2Ch]
  char v12; // [esp+Bh] [ebp-25h]
  HANDLE pHandles; // [esp+Ch] [ebp-24h] BYREF
  _DWORD v14[3]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v15[16]; // [esp+1Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_RichPreview_PreviewThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( a4 )
  {
    if ( *((int *)a4 + 10) >= 0 )
    {
      v10 = __PAIR64__(a2, a3);
      v4 = *((_DWORD *)a4 + 9);
      v11 = v4;
      v12 = 1;
      do
      {
        pHandles = 0;
        v5 = 0;
        v6 = *(_DWORD *)(v4 + 76);
        if ( v6 )
        {
          v4 = v11;
          v5 = (*(int (__thiscall **)(_DWORD, int, HANDLE *))(*(_DWORD *)v6 + 24))(
                 *(_DWORD *)(*(_DWORD *)v6 + 24),
                 v6,
                 &pHandles) >= 0;
        }
        v7 = MsgWaitForMultipleObjects(v5, &pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v7 == v5 )
        {
          while ( PeekMessageW((LPMSG)v14, 0, 0, 0, 1u) )
          {
            if ( v14[1] == 18 )
            {
              v12 = 0;
              break;
            }
            TranslateMessage((const MSG *)v14);
            DispatchMessageW((const MSG *)v14);
          }
        }
        else
        {
          if ( v5 != 1 )
            continue;
          if ( v7 || !*(_DWORD *)(v4 + 28) )
          {
LABEL_14:
            CloseHandle(pHandles);
            continue;
          }
          PostMessageW(*(HWND *)(v4 + 28), 0x408u, 0LL, v10);
        }
        if ( v5 == 1 )
          goto LABEL_14;
      }
      while ( v12 );
    }
    v8 = (CRichPreviewBackgroundThreadData *)*((_DWORD *)a4 + 9);
    *((_DWORD *)a4 + 9) = 0;
    if ( v8 )
      CRichPreviewBackgroundThreadData::Release(v8);
    CRichPreviewThreadParams::Release(a4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_RichPreview_PreviewThread_Stop,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return 0;
}
