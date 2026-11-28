/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800C2BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800589AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005A368 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180074AFC (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800C2D0C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v8; // rdx
  unsigned __int16 *v9; // r8
  __int64 v10; // r9
  int Desktop; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v17; // rdx
  struct DesktopData *v18; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v20[0] = 0LL;
  v20[2] = 0LL;
  v21 = 0;
  v22 = 0LL;
  v19[0] = &off_1805AC948;
  v19[1] = a1;
  v20[1] = v19;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_7;
  LOBYTE(v8) = 1;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, v8, v9, v10, 0LL);
  v12 = Desktop;
  if ( Desktop < 0 )
  {
    v17 = 165LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(a1 + 16), *(_QWORD *)(a1 + 112), &v18);
    v12 = Desktop;
    if ( Desktop < 0 )
    {
      v17 = 168LL;
    }
    else
    {
      Desktop = DesktopData::SetIcons((__int64)v18, a2, a3, a4);
      v12 = Desktop;
      if ( Desktop < 0 )
      {
        v17 = 169LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v12 = Desktop;
        if ( Desktop < 0 )
        {
          v17 = 171LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1, v13, v14, v15);
          v12 = Desktop;
          if ( Desktop >= 0 )
          {
LABEL_7:
            v12 = 0;
            goto LABEL_8;
          }
          v17 = 173LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_8:
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v12;
}
