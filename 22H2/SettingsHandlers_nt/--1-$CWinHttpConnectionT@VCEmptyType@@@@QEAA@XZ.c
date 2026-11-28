/*
 * XREFs of ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18020708C
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18020497C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x1802052A8 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180205560 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180205698 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x180205F20 (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180206D08 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(__int64 a1)
{
  _QWORD **v2; // r14
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rdi
  void *v14; // rsi
  HANDLE v15; // rax
  void *v16; // rdi
  HANDLE v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  int result; // eax
  void *v27; // rdi
  HANDLE v28; // rax

  *(_DWORD *)(a1 + 216) = 0;
  v2 = (_QWORD **)(a1 + 208);
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(a1 + 208));
  *(_DWORD *)(a1 + 80) = 0;
  v3 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v3 )
    WinHttpCloseHandle(v3);
  _InterlockedExchange((volatile __int32 *)(a1 + 220), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
  v4 = *(void **)(a1 + 120);
  if ( v4 )
  {
    WinHttpCloseHandle(v4);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v5 = *(void **)(a1 + 112);
  if ( v5 )
  {
    WinHttpCloseHandle(v5);
    *(_QWORD *)(a1 + 112) = 0LL;
    WaitForSingleObject(*(HANDLE *)(a1 + 96), 0xFFFFFFFF);
    if ( !*(_DWORD *)(a1 + 200) )
      Sleep(0x3E8u);
  }
  v6 = *(void **)(a1 + 64);
  if ( v6 )
  {
    UnregisterWaitEx(v6, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
  {
    CloseHandle(v7);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
    CloseHandle(v8);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  v9 = *(void **)(a1 + 96);
  if ( v9 )
  {
    CloseHandle(v9);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v10 = *(void **)(a1 + 104);
  if ( v10 )
  {
    CloseHandle(v10);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v11 = *(void **)(a1 + 136);
  if ( v11 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=(v2);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((_QWORD **)(a1 + 40));
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  v13 = *v2;
  if ( *v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13, 0xFFFFFFFF) == 1 )
    {
      v14 = (void *)v13[1];
      if ( v14 )
      {
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v14);
        v13[1] = 0LL;
      }
      operator delete(v13);
    }
    *v2 = 0LL;
  }
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo((_QWORD *)(a1 + 152));
  v16 = *(void **)(a1 + 136);
  if ( v16 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v16);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v18 = *(void **)(a1 + 128);
  if ( v18 )
  {
    WinHttpCloseHandle(v18);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  v19 = *(void **)(a1 + 120);
  if ( v19 )
  {
    WinHttpCloseHandle(v19);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v20 = *(void **)(a1 + 112);
  if ( v20 )
  {
    WinHttpCloseHandle(v20);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  v21 = *(void **)(a1 + 104);
  if ( v21 )
  {
    CloseHandle(v21);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v22 = *(void **)(a1 + 96);
  if ( v22 )
  {
    CloseHandle(v22);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v23 = *(void **)(a1 + 64);
  if ( v23 )
  {
    UnregisterWaitEx(v23, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v24 = *(void **)(a1 + 56);
  if ( v24 )
  {
    CloseHandle(v24);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v25 = *(void **)(a1 + 48);
  if ( v25 )
  {
    CloseHandle(v25);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((_QWORD **)(a1 + 40));
  result = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
             a1 + 16,
             0);
  v27 = *(void **)(a1 + 24);
  if ( v27 )
  {
    v28 = GetProcessHeap();
    result = HeapFree(v28, 0, v27);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
