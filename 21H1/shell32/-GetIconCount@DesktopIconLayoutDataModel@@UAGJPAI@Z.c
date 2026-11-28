/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z @ 0x6995C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD (-GetIconCount@DesktopData@@QBEJPAI@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned int *a2)
{
  unsigned __int16 *v2; // ecx
  void *v3; // eax
  void *v4; // esi
  void *Desktop; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  DesktopData *v10; // [esp+Ch] [ebp-24h] BYREF
  _DWORD v11[2]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v12[12]; // [esp+18h] [ebp-18h] BYREF
  int v13; // [esp+24h] [ebp-Ch]
  int savedregs; // [esp+30h] [ebp+0h] BYREF

  v11[0] = off_69804D6C;
  v11[1] = this;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)v11,
    0,
    1);
  *a2 = 0;
  if ( !*((_BYTE *)this + 60) )
    goto LABEL_9;
  v3 = (void *)DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
                 this,
                 (int)a2,
                 (int)&savedregs,
                 1,
                 v2,
                 (unsigned int)v2,
                 0);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v3,
      v7,
      v8,
      v9);
    goto LABEL_10;
  }
  Desktop = (void *)DesktopDictionary::GetDesktop(
                      (DesktopIconLayoutDataModel *)((char *)this + 8),
                      *((_DWORD *)this + 14),
                      &v10);
  v4 = Desktop;
  if ( (int)Desktop < 0
    || (Desktop = DesktopData::GetIconCount(v10, a2), v4 = Desktop, (int)Desktop < 0)
    || (Desktop = (void *)DesktopIconLayoutDataModel::PostOperationValidate(this, (int)a2),
        v4 = Desktop,
        (int)Desktop < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      Desktop,
      v7,
      v8,
      v9);
  }
  else
  {
LABEL_9:
    v4 = 0;
  }
LABEL_10:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v4;
}
