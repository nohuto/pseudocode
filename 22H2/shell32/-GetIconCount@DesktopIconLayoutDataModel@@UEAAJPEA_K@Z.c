/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800D1310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180059420 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005A368 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180074AFC (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  __int64 v4; // rdx
  unsigned __int16 *v5; // r8
  __int64 v6; // r9
  int Desktop; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v13; // rdx
  DesktopData *v14; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = this;
  v15[0] = &off_1805AC948;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
    0LL,
    1);
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 120) )
    goto LABEL_6;
  LOBYTE(v4) = 1;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, v4, v5, v6, 0LL);
  v8 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 121LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                *((_QWORD *)this + 14),
                &v14);
    v8 = Desktop;
    if ( Desktop < 0 )
    {
      v13 = 124LL;
    }
    else
    {
      Desktop = DesktopData::GetIconCount(v14, a2);
      v8 = Desktop;
      if ( Desktop < 0 )
      {
        v13 = 125LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v9, v10, v11);
        v8 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v8 = 0;
          goto LABEL_7;
        }
        v13 = 127LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_7:
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v8;
}
