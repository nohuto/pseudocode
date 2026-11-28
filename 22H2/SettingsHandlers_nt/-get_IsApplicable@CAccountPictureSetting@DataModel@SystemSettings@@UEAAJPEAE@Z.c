/*
 * XREFs of ?get_IsApplicable@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016B500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801BC8EC (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::get_IsApplicable(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        bool *a2)
{
  int SortedAccountHistory; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rax
  unsigned __int64 i; // rbx
  __int64 v8; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 1;
  pv = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  SortedAccountHistory = GetSortedAccountHistory(&pv);
  v4 = SortedAccountHistory;
  if ( SortedAccountHistory >= 0 )
  {
    v5 = v11;
    *a2 = v11 != 0;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)SortedAccountHistory);
    v5 = v11;
  }
  v6 = pv;
  if ( pv )
  {
    for ( i = 0LL; i < v5; ++i )
    {
      v8 = v6[i];
      if ( v8 )
      {
        v6[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v5 = v11;
        v6 = pv;
      }
    }
    CoTaskMemFree(v6);
  }
  return v4;
}
