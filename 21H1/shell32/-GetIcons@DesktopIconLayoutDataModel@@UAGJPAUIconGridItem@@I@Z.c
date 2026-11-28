/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z @ 0x6995C200
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned int a3)
{
  unsigned __int16 *v3; // ecx
  void *Desktop; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+8h] [ebp-2Ch]
  DesktopData *v9; // [esp+10h] [ebp-24h] BYREF
  _DWORD v10[2]; // [esp+14h] [ebp-20h] BYREF
  _BYTE v11[12]; // [esp+1Ch] [ebp-18h] BYREF
  int v12; // [esp+28h] [ebp-Ch]
  int savedregs; // [esp+34h] [ebp+0h] BYREF

  v10[0] = off_69804D6C;
  v10[1] = this;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v11,
    (struct wil::details::IFailureCallback *)v10,
    0,
    1);
  if ( *((_BYTE *)this + 60)
    && ((Desktop = (void *)DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
                             this,
                             (int)a2,
                             (int)&savedregs,
                             1,
                             v3,
                             (unsigned int)v3,
                             0),
         (int)Desktop < 0)
     || (Desktop = (void *)DesktopDictionary::GetDesktop(
                             (DesktopIconLayoutDataModel *)((char *)this + 8),
                             *((_DWORD *)this + 14),
                             &v9),
         (int)Desktop < 0)
     || (Desktop = (void *)DesktopData::GetIcons(v9, a2, a3), (int)Desktop < 0)
     || (Desktop = (void *)DesktopIconLayoutDataModel::PostOperationValidate(this, (int)a2), (int)Desktop < 0)) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      Desktop,
      v6,
      v7,
      v8);
  }
  else
  {
    Desktop = 0;
  }
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return Desktop;
}
