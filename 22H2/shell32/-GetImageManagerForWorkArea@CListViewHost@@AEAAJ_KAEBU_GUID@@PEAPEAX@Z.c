/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180061110
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18006106C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8___ @ 0x1801312B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1___ @ 0x1801314B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0___ @ 0x180131684 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0___ @ 0x180131878 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e___ @ 0x180131A6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd___ @ 0x180131C68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe___ @ 0x180131E64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
  if ( v7 )
  {
    v14 = 0LL;
    v8 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v9 = v8(v7, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 4083LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v14 + 32LL))(
             v14,
             a2,
             a3,
             a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        return v10;
      }
      v12 = 4085LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9,
      v13);
    goto LABEL_5;
  }
  return 2147942421LL;
}
