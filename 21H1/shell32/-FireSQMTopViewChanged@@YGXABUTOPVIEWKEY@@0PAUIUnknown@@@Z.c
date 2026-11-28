/*
 * XREFs of ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE1F00 (-Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8B3B (-GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE (-GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z @ 0x69CB8C1E (-GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC (-GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z.c)
 */

void __stdcall FireSQMTopViewChanged(const struct TOPVIEWKEY *a1, const struct TOPVIEWKEY *a2, struct IUnknown *a3)
{
  unsigned int SQMIDForFolderTypeKind; // ebx
  unsigned int SQMIDForBrowserHost; // edi
  unsigned int SQMIDForTopView; // esi
  SQM *v6; // [esp-Ch] [ebp-50h]
  SQM *v7; // [esp-Ch] [ebp-50h]
  SQM *v8; // [esp-Ch] [ebp-50h]
  SQM *v9; // [esp-Ch] [ebp-50h]
  SQM *v10; // [esp-Ch] [ebp-50h]
  const struct _GUID *v11; // [esp-8h] [ebp-4Ch]
  struct IUnknown *v12; // [esp-8h] [ebp-4Ch]
  struct IUnknown *v13; // [esp-8h] [ebp-4Ch]
  const struct TOPVIEWKEY *v14; // [esp-8h] [ebp-4Ch]
  const struct TOPVIEWKEY *v15; // [esp-8h] [ebp-4Ch]
  unsigned int SQMIDForFolderTypeContainer; // [esp+10h] [ebp-34h]
  _DWORD v17[10]; // [esp+18h] [ebp-2Ch] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Usage) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(v6, v11);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(v7, v12);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(v8, v13);
    SQMIDForTopView = SQM::GetSQMIDForTopView(v9, v14);
    v17[9] = SQM::GetSQMIDForTopView(v10, v15);
    v17[1] = SQMIDForFolderTypeKind;
    v17[0] = 1;
    v17[3] = SQMIDForFolderTypeContainer;
    v17[2] = 1;
    v17[5] = SQMIDForBrowserHost;
    v17[4] = 1;
    v17[7] = SQMIDForTopView;
    v17[6] = 1;
    v17[8] = 1;
    WinSqmAddToStream(0, 5206, 5, v17);
  }
}
