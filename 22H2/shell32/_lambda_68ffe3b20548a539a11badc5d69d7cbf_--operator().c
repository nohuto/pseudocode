/*
 * XREFs of _lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator() @ 0x1801FE388
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180054EAC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800717EC (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801FE2B8 (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1802020B8 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x18024B6D0 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x18024B8B4 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, unsigned __int16 **); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rax
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rax
  bool v13; // bl
  void *v14; // rcx
  void **v16; // [rsp+38h] [rbp-9h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-1h] BYREF
  char v18; // [rsp+48h] [rbp+7h]
  bool v19; // [rsp+50h] [rbp+Fh] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+68h] [rbp+27h]
  __int64 v23; // [rsp+70h] [rbp+2Fh]
  __int128 v24; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  v4 = v3(v2, 458756LL, 0LL, &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = a1[1];
    v7 = &pszStart;
    v8 = &pszStart;
    if ( v6[31] )
      v8 = (const WCHAR *)v6[31];
    ExtensionW = PathFindExtensionW(v8);
    v24 = 0LL;
    v10 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v24, v21, ExtensionW);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v19 = 0;
      v10 = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
              (StateRepositoryFileTypeAssocReader *)&v24,
              &v19);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( v19 )
        {
          CShellExecute::CreateParsingBindCtx((__int64)a1[1], (__int64 *)&pbc, 1);
          v16 = (void **)a1[2];
          ppidl = 0LL;
          v18 = 1;
          v12 = a1[1];
          if ( v12[32] )
            v7 = (const WCHAR *)v12[32];
          v13 = SHParseDisplayName(v7, pbc, &ppidl, 0, 0LL) >= 0;
          if ( v18 )
          {
            v14 = *v16;
            *v16 = ppidl;
            if ( v14 )
              CoTaskMemFree(v14);
          }
          if ( v13 )
          {
            *a1[3] = *a1[2];
            QueryPerformanceCounter((LARGE_INTEGER *)a1[4]);
            FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
              *(union _LARGE_INTEGER *)a1[5],
              *(union _LARGE_INTEGER *)a1[4],
              0);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
        }
        v5 = 0;
        goto LABEL_20;
      }
      v11 = 1793LL;
    }
    else
    {
      v11 = 1790LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v10);
LABEL_20:
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v24);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6FA,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v5;
}
