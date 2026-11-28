/*
 * XREFs of ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180206DF0
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180206770 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180207544 (--1CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x180207644 (-Find@-$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18020779C (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180207D64 (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(_QWORD *a1, __int64 a2)
{
  void *v2; // rbx
  _DWORD *v3; // rsi
  int v4; // eax
  int v7; // edi
  unsigned int v8; // edi
  int Internal; // eax
  int ProxyInfoForUrl; // eax
  void *v11; // rdi
  char v12; // al
  int v13; // r14d
  char v14; // r12
  int v15; // eax
  BOOL v16; // esi
  _DWORD v18[2]; // [rsp+20h] [rbp-20h] BYREF
  HLOCAL hMem[2]; // [rsp+28h] [rbp-18h] BYREF
  BOOL v20; // [rsp+78h] [rbp+38h] BYREF
  void *v21; // [rsp+80h] [rbp+40h] BYREF

  v18[1] = 0;
  v2 = 0LL;
  v3 = *(_DWORD **)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 4);
  v21 = 0LL;
  v18[0] = v4;
  *(_OWORD *)hMem = 0LL;
  if ( v3 )
  {
    v8 = *(v3 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v3, v8, hMem);
    v7 = Internal;
    if ( Internal < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_6;
  if ( (unsigned __int8)CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
                          a1 + 1,
                          v18,
                          &v20) )
  {
    v13 = v20;
  }
  else
  {
    ProxyInfoForUrl = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
                        *a1,
                        *(_QWORD *)(a2 + 8),
                        &v21);
    v7 = ProxyInfoForUrl;
    if ( ProxyInfoForUrl < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ProxyInfoForUrl);
      v2 = v21;
      goto LABEL_21;
    }
    v11 = v21;
    if ( hMem[1] )
      LocalFree(hMem[1]);
    hMem[1] = v11;
    v7 = 0;
    v12 = CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
            a1 + 1,
            v18,
            &v21);
    v13 = (int)v21;
    v14 = v12;
    if ( v12
      || (v15 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
                  a1 + 1,
                  (unsigned int)v21,
                  v18),
          v7 = v15,
          v15 >= 0) )
    {
      v16 = v14 == 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
      v13 = v20;
      v16 = v20;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
    {
LABEL_6:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      goto LABEL_21;
    }
    if ( !v16 )
    {
      v7 = -2147418113;
      goto LABEL_6;
    }
  }
  a1[3] = *(_QWORD *)(a1[2] + 24LL * v13 + 16);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v2 )
    LocalFree(v2);
  CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(v18);
  return (unsigned int)v7;
}
