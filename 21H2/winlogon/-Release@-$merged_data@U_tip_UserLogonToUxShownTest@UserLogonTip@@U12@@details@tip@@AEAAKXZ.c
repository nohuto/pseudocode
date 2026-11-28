/*
 * XREFs of ?Release@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@AEAAKXZ @ 0x140042A30
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14003FD7C (--1-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14003FEBC (--4-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x14004589C (-reset@-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@U.c)
 * Callees:
 *     ??1?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAA@XZ @ 0x14003FD9C (--1-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAA@XZ.c)
 */

__int64 __fastcall tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 68);
  if ( !v2 )
  {
    tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::~merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>((_RTL_CRITICAL_SECTION *)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
