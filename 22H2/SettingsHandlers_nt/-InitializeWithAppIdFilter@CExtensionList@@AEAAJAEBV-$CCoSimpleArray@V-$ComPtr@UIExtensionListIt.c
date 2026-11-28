/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1801CBCAC
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1801CA880 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18000F07C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18009EC10 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801CCAE0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(
        RTL_SRWLOCK *a1,
        struct IExtensionListItem ***a2,
        __int64 a3)
{
  struct IExtensionListItem **v3; // rsi
  __int64 v4; // rbx
  __int64 v6; // r12
  struct IExtensionListItem *v7; // rcx
  int AppIdForExtensionListItem; // eax
  void *v9; // rbp
  int v10; // edi
  __int64 v11; // rcx
  struct IExtensionListItem *v12; // rbx
  PVOID Ptr; // rdx
  struct IExtensionListItem *v14; // rcx
  LPVOID *v15; // rdx
  LPVOID pv[11]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  LPVOID v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h]

  v20 = a3;
  v3 = *a2;
  v4 = a3;
  v6 = (__int64)&(*a2)[(_QWORD)a2[1]];
  while ( 1 )
  {
    if ( v3 == (struct IExtensionListItem **)v6 )
      return 0LL;
    v7 = *v3;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v7, (unsigned __int16 **)pv);
    v9 = pv[0];
    v10 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52C,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_26;
    }
    v11 = *(_QWORD *)(v4 + 112);
    v19 = pv[0];
    if ( !v11 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 32LL))(v11, &v19) )
      break;
LABEL_20:
    if ( v9 )
      CoTaskMemFree(v9);
    ++v3;
  }
  AcquireSRWLockExclusive(a1 + 15);
  v12 = *v3;
  if ( *v3 )
    (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v12 + 8LL))(*v3);
  Ptr = a1[5].Ptr;
  v10 = 0;
  if ( Ptr == a1[7].Ptr )
    v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
            (__int64)&a1[4],
            (unsigned __int64)Ptr + 1);
  v14 = v12;
  if ( v10 >= 0 )
  {
    v15 = (LPVOID *)((char *)a1[4].Ptr + 8 * (__int64)a1[5].Ptr++);
    v14 = v12;
    if ( v15 )
    {
      *v15 = 0LL;
      if ( v15 != &v19 )
      {
        *v15 = v12;
        v14 = 0LL;
      }
    }
  }
  if ( v14 )
    (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v10 >= 0 )
  {
    if ( a1 != (RTL_SRWLOCK *)-120LL )
      ReleaseSRWLockExclusive(a1 + 15);
    v4 = v20;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x530,
    (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    (const char *)(unsigned int)v10);
  if ( a1 != (RTL_SRWLOCK *)-120LL )
    ReleaseSRWLockExclusive(a1 + 15);
LABEL_26:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v10;
}
