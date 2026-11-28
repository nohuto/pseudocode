/*
 * XREFs of _lambda_4e0939a208c3c278fab09417421f470f_::operator() @ 0x1801325F8
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800352E0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18006106C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800B8970 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4e0939a208c3c278fab09417421f470f_::operator()(CListViewHost **a1)
{
  CListViewHost *v2; // rcx
  int ItemPosition; // eax
  unsigned int v4; // ebx
  CListViewHost *v5; // rbx
  int ImageManagerForPosition; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  void *v11; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v12; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = 0LL;
  v2 = (CListViewHost *)((char *)*a1 + 72);
  v9 = *(_QWORD *)a1[1];
  v10 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v2, (const struct tagLCITEM *)&v9, &v12);
  v4 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v11 = 0LL;
    v5 = *a1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v5,
                                &v12,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v11);
    v4 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(
                                  v11,
                                  *(_QWORD *)a1[1],
                                  *(unsigned int *)(*(_QWORD *)a1[2] + 32LL),
                                  *(unsigned int *)a1[3],
                                  *(_QWORD *)(*(_QWORD *)a1[2] + 24LL),
                                  *(_QWORD *)a1[2] + 56LL);
      v4 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 8263LL;
    }
    else
    {
      v7 = 8262LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2044,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v4;
}
