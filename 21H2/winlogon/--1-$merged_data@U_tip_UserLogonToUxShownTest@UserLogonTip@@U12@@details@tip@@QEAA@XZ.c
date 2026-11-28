/*
 * XREFs of ??1?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAA@XZ @ 0x14003FD9C
 * Callers:
 *     ?Release@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@AEAAKXZ @ 0x140042A30 (-Release@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@AEAAKXZ.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x140043DAC (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@QEAAXXZ @ 0x140043E30 (-clear@-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-Co.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043EB0 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043F90 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     TestClose @ 0x140046930 (TestClose.c)
 */

void __fastcall tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::~merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
        _RTL_CRITICAL_SECTION *a1)
{
  LONG *p_LockCount; // rcx
  HANDLE OwningThread; // rcx

  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::`vftable';
  p_LockCount = &a1->LockCount;
  if ( *((_QWORD *)p_LockCount + 29) && (p_LockCount[5] & 1) == 0 )
    tip::details::shared_data<1,0,0>::complete_helper(p_LockCount, 4LL);
  DeleteCriticalSection(a1 + 5);
  if ( a1[6].DebugInfo )
    TestClose();
  tip::vector_nothrow<tip::test_flag>::clear(&a1[3].LockCount);
  tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::clear(&a1[2].LockSemaphore);
  tip::vector_nothrow<wil::StoredFailureInfo>::clear(&a1[2]);
  OwningThread = a1->OwningThread;
  if ( OwningThread )
    CoTaskMemFree(OwningThread);
}
