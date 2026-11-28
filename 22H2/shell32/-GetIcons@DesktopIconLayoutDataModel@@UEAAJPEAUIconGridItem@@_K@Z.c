/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800D11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180059CAC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005A368 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180074AFC (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // r8
  __int64 v8; // r9
  int Desktop; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  __int64 v16; // rdx
  DesktopData *v17; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-50h] BYREF
  int v20; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18[1] = this;
  v18[0] = &off_1805AC948;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)v18,
    0LL,
    1);
  if ( !*((_BYTE *)this + 120) )
    goto LABEL_6;
  LOBYTE(v6) = 1;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, v6, v7, v8, 0LL);
  v10 = Desktop;
  if ( Desktop < 0 )
  {
    v16 = 143LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                *((_QWORD *)this + 14),
                &v17);
    v10 = Desktop;
    if ( Desktop < 0 )
    {
      v16 = 146LL;
    }
    else
    {
      Desktop = DesktopData::GetIcons(v17, a2, a3, v11);
      v10 = Desktop;
      if ( Desktop < 0 )
      {
        v16 = 147LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v12, v13, v14);
        v10 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v10 = 0;
          goto LABEL_7;
        }
        v16 = 149LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_7:
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v10;
}
