/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267 (-SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall DesktopIconLayoutDataModel::SetIcons(DesktopIconLayoutDataModel *a1, int a2, int a3, int a4)
{
  void *Desktop; // esi
  unsigned __int16 *v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  struct DesktopData *v10; // [esp+Ch] [ebp-24h] BYREF
  _DWORD v11[2]; // [esp+10h] [ebp-20h] BYREF
  _DWORD v12[3]; // [esp+18h] [ebp-18h] BYREF
  int v13; // [esp+24h] [ebp-Ch]
  int v14; // [esp+28h] [ebp-8h]
  int savedregs; // [esp+30h] [ebp+0h] BYREF

  Desktop = 0;
  v11[0] = off_69804D6C;
  v11[1] = a1;
  v12[0] = 0;
  v12[1] = v11;
  v12[2] = 0;
  v13 = 0;
  v14 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  if ( *((_BYTE *)a1 + 60) )
  {
    Desktop = (void *)DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
                        a1,
                        a2,
                        (int)&savedregs,
                        1,
                        v5,
                        (unsigned int)v5,
                        0);
    if ( (int)Desktop >= 0
      && (Desktop = (void *)DesktopDictionary::GetDesktop(
                              (DesktopIconLayoutDataModel *)((char *)a1 + 8),
                              *((_DWORD *)a1 + 14),
                              &v10),
          (int)Desktop >= 0)
      && (Desktop = (void *)DesktopData::SetIcons(v10, a2, a3, a4), (int)Desktop >= 0)
      && (Desktop = (void *)DesktopIconLayoutDataModel::EscrowWaitComplete(a1), (int)Desktop >= 0)
      && (Desktop = (void *)DesktopIconLayoutDataModel::PostOperationValidate(a1), (int)Desktop >= 0) )
    {
      Desktop = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        Desktop,
        v7,
        v8,
        v9);
    }
  }
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return Desktop;
}
