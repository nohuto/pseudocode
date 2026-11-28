/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180034F5C
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18003313C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180061264 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // edi
  void *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v13; // [rsp+30h] [rbp-30h] BYREF
  char v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v13 = 0LL;
  v14 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v11, &v13);
  if ( v14 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v13;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v15 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
    v5 = **v4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v6 = v5(v4, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v10 = 4121LL;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, (unsigned int)v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
LABEL_8:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        goto LABEL_9;
      }
      v10 = 4122LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_8;
  }
  v7 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1014,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI,
      v11);
    v7 = WorkAreasWithDPI;
  }
LABEL_9:
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  return v7;
}
