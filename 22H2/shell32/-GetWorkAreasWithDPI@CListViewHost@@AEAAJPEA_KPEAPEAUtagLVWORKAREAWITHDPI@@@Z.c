/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180061264
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x180033AEC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180034F5C (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x180060F8C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18006106C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8___ @ 0x1801312B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_101a093aef933daa6428ad85c5ffeaf8__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1___ @ 0x1801314B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_169c5ad3783851e419c0b0fb194e0ea1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0___ @ 0x180131684 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_18942af8cf4416d8c5662ee981cf11e0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0___ @ 0x180131878 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_708a6e45ba34f179e40af3b85b41dfa0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e___ @ 0x180131A6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_839710d394cce0f919e8700e4ecab72e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd___ @ 0x180131C68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_bf56c35ea81c1ec0720b894fb1f76afd__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe___ @ 0x180131E64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_eb719581cb650719477c4d4c77befbfe__.c)
 *     _lambda_ca604c04a901f27d474d649b41814f3d_::operator() @ 0x1801331AC (_lambda_ca604c04a901f27d474d649b41814f3d_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18044CEA8 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180037A9C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // edi
  struct tagLVWORKAREAWITHDPI *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  struct tagLVWORKAREAWITHDPI *v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  void *lpMem; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 800) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 114) + 752LL))(
         *((_QWORD *)this + 114),
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      v19 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 114);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v10 = v9(v8, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x398,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v10,
          v18);
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        return v11;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (int)v18);
      v12 = (struct tagLVWORKAREAWITHDPI *)lpMem;
      if ( lpMem )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v19 + 1160LL))(v19, v18, lpMem);
        v11 = v15;
        if ( v15 >= 0 )
        {
          *a2 = (int)v18;
          v16 = v12;
          v12 = 0LL;
          *a3 = v16;
          v11 = 0;
LABEL_10:
          if ( v12 )
            CZeroInitNew::operator delete(v12);
          goto LABEL_12;
        }
        v13 = (unsigned int)v15;
        v14 = 925LL;
      }
      else
      {
        v11 = -2147024882;
        v13 = 2147942414LL;
        v14 = 923LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v13,
        v18);
      goto LABEL_10;
    }
    return 2147942421LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x394,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6,
    v18);
  return v7;
}
