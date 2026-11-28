/*
 * XREFs of _lambda_762a78eed018118dc215394b90c133cd_::operator() @ 0x1801227A0
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180249674 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801FE2B8 (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1802020B8 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z @ 0x18024B5B8 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x18024B6D0 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_762a78eed018118dc215394b90c133cd_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, unsigned __int16 **); // rbx
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rcx
  int SupportedProtocols; // eax
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)(v2 + 8) + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  v4 = v3(v2 + 8, 458756LL, 0LL, &v16);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    v6 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)(v5 + 32) + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v7 = v6(v5 + 32, &v13);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB23,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      goto LABEL_15;
    }
    if ( v16 && IsFileExtension(v13) )
    {
      v19 = 0LL;
      SupportedProtocols = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v19, v8, v9);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v11 = 2856LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v19);
        goto LABEL_14;
      }
      SupportedProtocols = StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
                             (StateRepositoryFileTypeAssocReader *)&v19,
                             *(unsigned __int16 **)(a1 + 8),
                             **(_DWORD **)(a1 + 16));
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v11 = 2857LL;
        goto LABEL_10;
      }
      QueryPerformanceCounter(*(LARGE_INTEGER **)(a1 + 24));
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        **(union _LARGE_INTEGER **)(a1 + 32),
        **(union _LARGE_INTEGER **)(a1 + 24),
        **(_DWORD **)(a1 + 40));
      **(_BYTE **)(a1 + 48) = 1;
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v19);
    }
    v4 = -2147024894;
    if ( **(_WORD **)(a1 + 8) )
      v4 = 0;
    goto LABEL_14;
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)v4;
}
