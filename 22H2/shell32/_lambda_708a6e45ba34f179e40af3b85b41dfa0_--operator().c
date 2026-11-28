/*
 * XREFs of _lambda_708a6e45ba34f179e40af3b85b41dfa0_::operator() @ 0x1801328C4
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0___ @ 0x180131878 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_708a6e45ba34f179e40af3b85b41dfa0_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v4 = **a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v5 = v4(a3, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 128LL))(v10, &v9);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 |= 0x800u;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v7 = 4011LL;
    }
    else
    {
      v7 = 4009LL;
    }
  }
  else
  {
    v7 = 4007LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v6;
}
