/*
 * XREFs of ?IsItemRealized@CHomeGroupUserGroupedFolder@@UEAAJPEAUIChildId@@PEAH@Z @ 0x1804ABA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AD698 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserGroupedFolder::IsItemRealized(
        CHomeGroupUserGroupedFolder *this,
        struct IChildId *a2,
        int *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, struct IChildId *, int *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)v5;
}
