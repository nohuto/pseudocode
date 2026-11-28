/*
 * XREFs of ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x18034C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18024FD98 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x18034CC00 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x18034D204 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x18034D4D8 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18034DF74 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z @ 0x18034DFEC (-_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18034E330 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18034E3C4 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x18034E56C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinnedPeopleList::AddPinAtIndex(
        CPinnedPeopleList *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v5; // r14
  int v8; // eax
  int v9; // ebx
  int inserted; // eax
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rax
  int v17; // esi
  unsigned __int64 v18; // rdx
  CPinnedPeopleList *v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD v24[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-28h] BYREF
  __int64 v26; // [rsp+38h] [rbp-20h]
  __int64 v27; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v5 = a3;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v24[1] = &CPinnedPeopleList::s_registryLock;
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v8);
LABEL_29:
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return (unsigned int)v9;
  }
  if ( (unsigned int)CPinnedPeopleList::_IndexOf(a1, a2) != -1 )
  {
    v9 = -2147317562;
    goto LABEL_29;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v25,
               (char *)a2,
               0xFFFFFFFFFFFFFFFFuLL);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v11 = 119LL;
LABEL_20:
    v15 = (unsigned int)inserted;
    goto LABEL_21;
  }
  if ( (_DWORD)v5 == *((_DWORD *)a1 + 6) )
  {
    v12 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    v13 = *((_QWORD *)a1 + 3);
    if ( v13 == *((_QWORD *)a1 + 5) )
    {
      v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)a1 + 16,
             v13 + 1);
      if ( v9 < 0 )
      {
        v15 = (unsigned int)v9;
        v11 = 123LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
          (const char *)v15);
LABEL_28:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        goto LABEL_29;
      }
    }
    v14 = (_QWORD *)(*((_QWORD *)a1 + 2) + 8 * (*((_QWORD *)a1 + 3))++);
    if ( v14 )
      *v14 = v12;
  }
  else
  {
    if ( (unsigned int)v5 >= *((_DWORD *)a1 + 6) )
    {
      v9 = -2147483637;
      goto LABEL_28;
    }
    v16 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    v24[0] = v16;
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 (_QWORD *)a1 + 2,
                 v24,
                 v5);
    v9 = inserted;
    if ( inserted < 0 )
    {
      v11 = 127LL;
      goto LABEL_20;
    }
  }
  v17 = CPinnedPeopleList::_StoreList(a1);
  if ( v17 == -2147024882 )
  {
    CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded();
    inserted = CPinnedPeopleList::_ReleaseContact(a1, v5);
    v9 = inserted;
    if ( inserted < 0 )
    {
      v11 = 141LL;
      goto LABEL_20;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  if ( v17 >= 0 )
    CPinnedPeopleList::_NotifyListenersOfPinAdded(v19, a2, v5);
  v20 = *((_DWORD *)a1 + 6);
  if ( CommonPeopleTelemetry::IsEnabled((unsigned __int8)v19, v18) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v21,
      _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::ContactPinned_(v22, a4, v20);
  }
  return (unsigned int)v17;
}
