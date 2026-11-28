/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x180208AB0
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x180208720 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802075C0 (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x180208DA0 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  int v2; // r13d
  HANDLE ProcessHeap; // rax
  void *v4; // rbx
  signed int v5; // edi
  __int64 v6; // r9
  signed int LastError; // eax
  DWORD v8; // eax
  int v9; // ecx
  unsigned int v10; // r14d
  unsigned int v11; // ebp
  unsigned int v12; // r12d
  __int64 v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // rcx
  signed int v16; // eax
  signed int v17; // eax
  void *v18; // rcx
  HANDLE v19; // rax
  HANDLE Handles[10]; // [rsp+38h] [rbp-50h] BYREF
  DWORD dwBufferLength; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+98h] [rbp+10h]

  Handles[0] = *(HANDLE *)(a1 + 56);
  Handles[1] = *(HANDLE *)(a1 + 104);
  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 0, 0x10000uLL);
  if ( v4 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    v5 = 0;
    dwBufferLength = 4;
    if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0x20000005u, 0LL, (LPVOID)(v6 + 24), &dwBufferLength, 0LL) )
      goto LABEL_9;
    LastError = GetLastError();
    if ( LastError )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = LastError;
    }
    else
    {
      v5 = -2147467259;
    }
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    while ( 1 )
    {
LABEL_9:
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v5 < 0 )
        goto LABEL_34;
      if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), v4, 0x10000u, 0LL) )
        break;
      v8 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v16 = GetLastError();
          if ( v16 )
          {
            v5 = (unsigned __int16)v16 | 0x80070000;
            if ( v16 <= 0 )
              v5 = v16;
            goto LABEL_34;
          }
LABEL_31:
          v5 = -2147467259;
          goto LABEL_34;
        }
        v2 = 1;
      }
      v9 = *(_DWORD *)(a1 + 72);
      if ( !v9 )
      {
        *(_DWORD *)(a1 + 84) = 1;
        if ( v2 )
          goto LABEL_38;
        goto LABEL_35;
      }
      if ( v2 )
        goto LABEL_38;
      if ( *(_DWORD *)(a1 + 88) )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
        v11 = v9 + v10;
        if ( v9 + v10 < v10 )
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          v12 = v23;
        }
        else
        {
          v12 = v9 + v10;
          v23 = v9 + v10;
        }
        v5 = v11 < v10 ? 0x80070216 : 0;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
        if ( v11 < v10 )
          goto LABEL_34;
        if ( v12 > *(_DWORD *)(a1 + 88) )
          goto LABEL_35;
      }
      v13 = *(_QWORD *)(a1 + 40);
      v14 = *(_DWORD *)(a1 + 72);
      v5 = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
             v13 + 8,
             v14);
      if ( v5 < 0 )
        goto LABEL_8;
      memcpy_0((void *)(*(_QWORD *)(v13 + 8) + *(unsigned int *)(v13 + 16)), v4, v14);
      v15 = v14 + *(_DWORD *)(v13 + 16);
      *(_DWORD *)(v13 + 16) = v15;
      *(_BYTE *)(v15 + *(_QWORD *)(v13 + 8)) = 0;
    }
    v17 = GetLastError();
    if ( v17 )
    {
      v5 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v5 = v17;
      goto LABEL_34;
    }
    goto LABEL_31;
  }
  v5 = -2147024882;
LABEL_34:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_35:
  *(_DWORD *)(a1 + 216) = v5;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(a1 + 208));
  *(_DWORD *)(a1 + 80) = 0;
  v18 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v18 )
    WinHttpCloseHandle(v18);
  _InterlockedExchange((volatile __int32 *)(a1 + 220), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v4 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v4);
  }
  return (unsigned int)v5;
}
