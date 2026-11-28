/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18020601C
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180078D9C (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180206770 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x180206948 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180206A74 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180206D38 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802075C0 (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18020872C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SLGetTargetForFwlink(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  char *v2; // rbx
  const WCHAR **v3; // r15
  const WCHAR *v4; // rdi
  unsigned int v5; // r12d
  __int64 v6; // rcx
  int v7; // r14d
  int v8; // ecx
  signed int v9; // esi
  int v10; // eax
  int v11; // eax
  volatile signed __int32 *v12; // r13
  void *v13; // rcx
  int *v14; // r12
  bool v15; // zf
  DWORD dwFlags; // eax
  void *v17; // rax
  void *v18; // rdi
  void *v19; // r15
  signed int LastError; // eax
  _QWORD *v21; // r8
  __int64 v22; // rax
  void *v23; // rcx
  void *v24; // r14
  void *v25; // rax
  DWORD v26; // r8d
  const WCHAR *v27; // rdx
  signed int v28; // eax
  void *v29; // rcx
  unsigned int v30; // eax
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  _WORD *v35; // r8
  __int16 v36; // cx
  __int16 v37; // ax
  __int16 v38; // r9
  _WORD *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdi
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  signed int v45; // eax
  DWORD v46; // r8d
  const WCHAR *v47; // rax
  __int64 v48; // rcx
  int v49; // edx
  __int64 v50; // rax
  unsigned int v52; // [rsp+40h] [rbp-C0h]
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v54; // [rsp+50h] [rbp-B0h]
  unsigned __int16 **v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h] BYREF
  int Buffer; // [rsp+70h] [rbp-90h] BYREF
  DWORD TickCount; // [rsp+74h] [rbp-8Ch]
  unsigned int v60; // [rsp+78h] [rbp-88h] BYREF
  DWORD v61; // [rsp+7Ch] [rbp-84h] BYREF
  signed int v62; // [rsp+80h] [rbp-80h] BYREF
  char v63[32]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v64; // [rsp+B0h] [rbp-50h]
  int v65; // [rsp+B8h] [rbp-48h]
  int v66; // [rsp+BCh] [rbp-44h]
  const WCHAR *v67; // [rsp+C0h] [rbp-40h]
  int v68; // [rsp+C8h] [rbp-38h]
  int v69; // [rsp+CCh] [rbp-34h]
  signed int *v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  DWORD *v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h]
  unsigned int *v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]

  v55 = a2;
  v2 = 0LL;
  v54 = a1;
  Block = 0LL;
  v3 = (const WCHAR **)a2;
  v4 = (const WCHAR *)a1;
  v57 = 0LL;
  v56 = 0LL;
  v52 = 0;
  v5 = 0;
  TickCount = GetTickCount();
  v7 = 2;
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_102;
  }
  v10 = CWinHttpConnectionT<CEmptyType>::CreateInstance(v6, &Block);
  v9 = v10;
  if ( v10 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    v2 = (char *)Block;
    goto LABEL_102;
  }
  v2 = (char *)Block;
  v11 = CWinHttpConnectionT<CEmptyType>::OpenConnection(Block, v4);
  v9 = v11;
  if ( v11 < 0 )
  {
    v8 = v11;
    goto LABEL_3;
  }
  v12 = (volatile signed __int32 *)(v2 + 220);
  while ( 1 )
  {
    do
    {
      if ( *v12 == 1 && _InterlockedCompareExchange(v12, 0, 1) )
      {
        v2 = (char *)Block;
        WaitForSingleObject(*((HANDLE *)Block + 13), 0xFFFFFFFF);
        ResetEvent(*((HANDLE *)v2 + 13));
        ResetEvent(*((HANDLE *)v2 + 6));
        v13 = (void *)*((_QWORD *)v2 + 7);
        if ( v13 )
          ResetEvent(v13);
        *((_QWORD *)v2 + 9) = 0LL;
        v14 = (int *)(v2 + 216);
        *(_QWORD *)(v2 + 84) = 0LL;
        *((_DWORD *)v2 + 54) = 0;
        SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=(v2 + 208);
        SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(v2 + 40);
        v15 = *((_DWORD *)v2 + 39) == 2;
        *((_DWORD *)v2 + 20) = 0;
        dwFlags = 0;
        v9 = 0;
        if ( v15 )
          dwFlags = 0x800000;
        v17 = WinHttpOpenRequest(
                *((HINTERNET *)v2 + 15),
                L"GET",
                *((LPCWSTR *)v2 + 24),
                L"HTTP/1.1",
                0LL,
                (LPCWSTR *)&`CWinHttpConnectionT<CEmptyType>::OpenRequest'::`2'::g_ppwszAcceptTypes,
                dwFlags);
        v18 = v17;
        v19 = v17;
        if ( !v17 )
          goto LABEL_17;
        Buffer = 2;
        if ( !WinHttpSetOption(v17, 0x3Fu, &Buffer, 4u) )
          goto LABEL_17;
        v21 = (_QWORD *)*((_QWORD *)v2 + 4);
        if ( v21 && v21[1] )
          v22 = *((_QWORD *)v2 + 4);
        else
          v22 = 0LL;
        if ( v22 )
        {
          if ( !v21 || !v21[1] )
            v21 = 0LL;
          if ( !WinHttpSetOption(v18, 0x26u, v21, 0x18u) )
            goto LABEL_17;
        }
        if ( WinHttpSetStatusCallback(
               v18,
               CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic,
               0x17E0000u,
               0LL) != (WINHTTP_STATUS_CALLBACK)-1LL )
        {
          v23 = (void *)*((_QWORD *)v2 + 16);
          v24 = v18;
          v18 = 0LL;
          if ( v23 )
          {
            WinHttpCloseHandle(v23);
            *((_QWORD *)v2 + 16) = 0LL;
          }
          v25 = 0LL;
          v15 = v24 == 0LL;
          v7 = 2;
          if ( !v15 )
            v25 = v19;
          *((_QWORD *)v2 + 16) = v25;
        }
        else
        {
LABEL_17:
          LastError = GetLastError();
          if ( LastError )
          {
            v9 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v9 = LastError;
          }
          else
          {
            v9 = -2147467259;
          }
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
        if ( v18 )
          WinHttpCloseHandle(v18);
        if ( v9 >= 0 )
        {
          v26 = *((_DWORD *)v2 + 36);
          v27 = 0LL;
          if ( v26 )
            v27 = (const WCHAR *)*((_QWORD *)v2 + 17);
          if ( WinHttpSendRequest(*((HINTERNET *)v2 + 16), v27, v26, 0LL, 0, 0, 0LL) )
          {
LABEL_49:
            if ( v9 >= 0 )
              goto LABEL_53;
            goto LABEL_50;
          }
          v28 = GetLastError();
          if ( v28 )
          {
            v9 = (unsigned __int16)v28 | 0x80070000;
            if ( v28 <= 0 )
              v9 = v28;
          }
          else
          {
            v9 = -2147467259;
          }
        }
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
        goto LABEL_49;
      }
      v9 = -2147019873;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147019873);
      v2 = (char *)Block;
LABEL_50:
      v14 = (int *)(v2 + 216);
      *((_DWORD *)v2 + 54) = v9;
      SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=(v2 + 208);
      v29 = (void *)*((_QWORD *)v2 + 16);
      *((_DWORD *)v2 + 20) = 0;
      *((_QWORD *)v2 + 16) = 0LL;
      if ( v29 )
        WinHttpCloseHandle(v29);
      _InterlockedExchange(v12, 1);
      v2 = (char *)Block;
      SetEvent(*((HANDLE *)Block + 13));
LABEL_53:
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_98;
      if ( WaitForSingleObject(*((HANDLE *)v2 + 13), 0x1F4u) )
      {
        v45 = GetLastError();
        v9 = (unsigned __int16)v45 | 0x80070000;
        if ( v45 <= 0 )
          v9 = v45;
LABEL_98:
        v43 = v9;
LABEL_99:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v43);
        v3 = (const WCHAR **)v55;
        goto LABEL_100;
      }
      if ( *v14 >= 0 )
        break;
      v30 = *(unsigned __int16 *)v14 - 12002;
      if ( v30 > 0x1C )
        break;
      v31 = 402653217;
      if ( !_bittest(&v31, v30) )
        break;
      v32 = *((_QWORD *)v2 + 4);
      if ( v32 )
      {
        v33 = *((_QWORD *)v2 + 4);
        if ( *(_QWORD *)(v32 + 8) )
          goto LABEL_63;
      }
      v33 = 0LL;
LABEL_63:
      if ( !v33 )
        break;
      if ( v32 )
      {
        v34 = *((_QWORD *)v2 + 4);
        if ( *(_QWORD *)(v32 + 8) )
          continue;
      }
      v34 = 0LL;
      if ( v34 )
      {
        v35 = *(_WORD **)(v32 + 8);
        v36 = *v35;
        if ( *v35 )
        {
          v37 = *v35;
          do
          {
            v36 = v37;
            if ( v37 == 59 )
              break;
            v36 = *++v35;
            v37 = *v35;
          }
          while ( *v35 );
        }
        v38 = v36;
        if ( v36 == 59 )
          v38 = v35[1];
        v39 = v35 + 1;
        if ( v36 != 59 )
          v39 = v35;
        if ( !v38 )
          v39 = 0LL;
        *(_QWORD *)(v32 + 8) = v39;
      }
      v40 = *((_QWORD *)v2 + 4);
      if ( !v40 || !*(_QWORD *)(v40 + 8) )
        v40 = 0LL;
    }
    while ( v40 );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v57);
    v41 = *((_QWORD *)v2 + 5);
    if ( v41 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v41);
      v2 = (char *)Block;
    }
    else
    {
      v41 = 0LL;
    }
    v57 = v41;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v41 )
      goto LABEL_93;
    if ( !*(_DWORD *)(v41 + 32) )
      break;
    v42 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v2, *(_QWORD *)(v41 + 40));
    v9 = v42;
    if ( v42 < 0 )
    {
      v43 = v42;
      goto LABEL_99;
    }
    v57 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v56);
    v5 = v52 + 1;
    v56 = v41;
    v52 = v5;
    if ( v5 > 0xF )
    {
      v9 = -2147418113;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147418113);
      v3 = (const WCHAR **)v55;
      goto LABEL_101;
    }
  }
  if ( !v56 )
  {
LABEL_93:
    v43 = -2147024809;
    v9 = -2147024809;
    goto LABEL_99;
  }
  v3 = (const WCHAR **)v55;
  v44 = CMiscHelpersT<CEmptyType>::AssignString(*(unsigned __int16 **)(v56 + 40));
  v9 = v44;
  if ( v44 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v44);
LABEL_100:
  v5 = v52;
LABEL_101:
  v4 = (const WCHAR *)v54;
LABEL_102:
  v46 = GetTickCount() - TickCount;
  if ( (unsigned int)dword_180336FF0 > 5
    && (qword_180337000 & 0x400000000000LL) != 0
    && (qword_180337008 & 0x400000000000LL) == qword_180337008 )
  {
    v47 = 0LL;
    if ( v3 )
      v47 = *v3;
    v60 = v5;
    v74 = &v60;
    v72 = &v61;
    v70 = &v62;
    v61 = v46;
    v62 = v9;
    v75 = 4LL;
    v73 = 4LL;
    v71 = 4LL;
    if ( v47 )
    {
      v48 = -1LL;
      do
        ++v48;
      while ( v47[v48] );
      v49 = 2 * v48 + 2;
    }
    else
    {
      v47 = &pszDefault;
      v49 = 2;
    }
    v67 = v47;
    v68 = v49;
    v69 = 0;
    if ( v4 )
    {
      v50 = -1LL;
      do
        ++v50;
      while ( v4[v50] );
      v7 = 2 * v50 + 2;
    }
    else
    {
      v4 = &pszDefault;
    }
    v64 = v4;
    v65 = v7;
    v66 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180336FF0,
      (unsigned __int8 *)dword_1802FE8DE,
      0LL,
      0LL,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v63);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v56);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v57);
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(Block);
    operator delete(Block);
  }
  return (unsigned int)v9;
}
