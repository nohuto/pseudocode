/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180013D70
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180249FF0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // r12
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  int v16; // [rsp+20h] [rbp-59h]
  _BYTE v17[32]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+78h] [rbp-1h] BYREF
  __int64 v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v20 = a3;
  v19 = a4;
  v6 = *a2;
  if ( !*a2 )
    goto LABEL_9;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v6 + 64LL);
  if ( a4 )
    v8 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v19) + 24);
  else
    v8 = 0LL;
  if ( a3 )
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v18, &v20) + 24);
  else
    v9 = 0LL;
  v10 = v7(v6, v9, v8, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v21);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v10,
      v16);
  v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
  if ( v21 )
  {
    v19 = 0LL;
    v13 = **v21;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v14 = v13(v11, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v19);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
        (const char *)(unsigned int)v14,
        v16);
    *a1 = 0LL;
    if ( a1 != &v19 )
    {
      *a1 = v19;
      v19 = 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    if ( v21 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v15)[2])(v15);
    }
  }
  else
  {
LABEL_9:
    *a1 = 0LL;
  }
  return a1;
}
