/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180040BB8
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A6DD0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x18043C490 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001EC60 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_Create @ 0x180040B38 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180040DC4 (ImageList_ReplaceIcon.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B5C04 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800D42FC (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // r14d
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON ImageW; // rdi
  int v7; // eax
  HANDLE v8; // rax
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r15
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // r14
  int v12; // eax
  unsigned int v13; // r14d
  __int64 v15; // rdx
  __int64 v16; // rdx
  int cGrow; // [rsp+20h] [rbp-40h]
  int cGrowa; // [rsp+20h] [rbp-40h]
  int cy[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  struct _IMAGELIST *v21; // [rsp+40h] [rbp-20h]
  HMODULE v22; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  v21 = v4;
  if ( !v4 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL,
      cGrow);
    goto LABEL_13;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v22 = Library;
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  *(_QWORD *)cy = ImageW;
  if ( ImageList_ReplaceIcon(v4, -1, ImageW) == -1 )
  {
    v15 = 481LL;
LABEL_20:
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL,
      cGrowa);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, ImageW);
  *((_DWORD *)this + 145) = v7;
  if ( v7 == -1 )
  {
    v15 = 484LL;
    goto LABEL_20;
  }
  v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    cy,
    v8);
  ImageW = *(HICON *)cy;
  v9 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 144) = v9;
  if ( v9 == -1 )
  {
    v15 = 488LL;
    goto LABEL_20;
  }
  v20 = 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v11 = **v10;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v12 = v11(v10, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181, &v20);
  v13 = v12;
  if ( v12 < 0 )
  {
    v16 = 491LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v12,
      cGrowa);
    goto LABEL_8;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v20 + 48LL))(v20, v4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v16 = 494LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v21 = 0LL;
  v13 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
LABEL_9:
  if ( ImageW )
    DestroyIcon(ImageW);
  if ( Library )
    FreeLibrary(Library);
LABEL_13:
  if ( v4 )
    ImageList_Destroy(v4);
  return v13;
}
