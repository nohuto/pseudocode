/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x180037740
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180037A9C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180037B0C (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180074AFC (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  void *v12; // rax
  __int64 *unique; // rax
  __int64 v14; // rcx
  void *v15; // rax
  void *v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-49h]
  void *lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-11h] BYREF
  int v28; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[1] = this;
  v26[0] = &off_1805AC948;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    (struct wil::details::IFailureCallback *)v26,
    0LL,
    1);
  if ( !a3 )
    goto LABEL_12;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v22 = 88LL;
LABEL_20:
    v23 = (unsigned int)Desktop;
    goto LABEL_21;
  }
  Desktop = DesktopMatcher::FindOrCreateDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 16),
              a2,
              a3,
              (unsigned __int64 *)&lpMem,
              (bool *)this + 120,
              a4,
              *((_QWORD *)this + 14));
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v22 = 91LL;
    goto LABEL_20;
  }
  v12 = lpMem;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 14) = v12;
  unique = (__int64 *)wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
  v14 = *unique;
  *unique = 0LL;
  v15 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v14;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  v16 = lpMem;
  lpMem = 0LL;
  if ( v16 )
    CZeroInitNew::operator delete(v16);
  if ( *((_QWORD *)this + 17) )
  {
    v17 = 0LL;
    v18 = a3;
    do
    {
      v19 = *(_DWORD *)((char *)a2 + v17 + 16);
      v20 = *((_QWORD *)this + 17);
      *(_OWORD *)(v20 + v17) = *(_OWORD *)((char *)a2 + v17);
      *(_DWORD *)(v20 + v17 + 16) = v19;
      v17 += 20LL;
      --v18;
    }
    while ( v18 );
    *((_QWORD *)this + 18) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
    v11 = Desktop;
    if ( Desktop >= 0 )
    {
LABEL_12:
      v11 = 0;
      goto LABEL_13;
    }
    v22 = 105LL;
    goto LABEL_20;
  }
  v11 = -2147024882;
  v22 = 98LL;
  v23 = 2147942414LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v23,
    v24);
LABEL_13:
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return v11;
}
