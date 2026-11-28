/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z @ 0x69C0D832 (-GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8B3B (-GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE (-GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z @ 0x69CB8C1E (-GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z @ 0x69CB8CCC (-GetSQMIDForTopView@SQM@@YGIABUTOPVIEWKEY@@@Z.c)
 */

void __userpurge FireSQMTopViewSettingsSaved(
        const struct _tagpropertykey *a1@<ecx>,
        struct ITopViewDescription *a2,
        struct IUnknown *a3,
        const struct TOPVIEWKEY *a4)
{
  void (__thiscall *v5)(_DWORD, const struct _tagpropertykey *, unsigned int *); // ecx
  unsigned int Data1; // eax
  unsigned int SQMIDForPKEY; // edi
  unsigned int v8; // ecx
  SQM *v9; // [esp-Ch] [ebp-B8h]
  SQM *v10; // [esp-Ch] [ebp-B8h]
  SQM *v11; // [esp-Ch] [ebp-B8h]
  SQM *v12; // [esp-Ch] [ebp-B8h]
  const struct _GUID *v13; // [esp-8h] [ebp-B4h]
  struct IUnknown *v14; // [esp-8h] [ebp-B4h]
  struct IUnknown *v15; // [esp-8h] [ebp-B4h]
  const struct TOPVIEWKEY *v16; // [esp-8h] [ebp-B4h]
  unsigned int SQMIDForTopView; // [esp+10h] [ebp-9Ch]
  unsigned int SQMIDForBrowserHost; // [esp+14h] [ebp-98h]
  unsigned int SQMIDForFolderTypeContainer; // [esp+18h] [ebp-94h]
  unsigned int SQMIDForFolderTypeKind; // [esp+1Ch] [ebp-90h]
  unsigned int v21[6]; // [esp+38h] [ebp-74h] BYREF
  unsigned int v22; // [esp+58h] [ebp-54h] BYREF
  unsigned int v23; // [esp+5Ch] [ebp-50h] BYREF
  _DWORD v24[17]; // [esp+60h] [ebp-4Ch] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(v9, v13);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(v10, v14);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(v11, v15);
    SQMIDForTopView = SQM::GetSQMIDForTopView(v12, v16);
    v5 = *(void (__thiscall **)(_DWORD, const struct _tagpropertykey *, unsigned int *))(a1->fmtid.Data1 + 24);
    v22 = -1;
    v5(v5, a1, &v22);
    Data1 = a1->fmtid.Data1;
    v23 = -1;
    (*(void (__thiscall **)(_DWORD, const struct _tagpropertykey *, unsigned int *))(Data1 + 20))(
      *(_DWORD *)(Data1 + 20),
      a1,
      &v23);
    memset(v21, 0, sizeof(v21));
    if ( (*(int (__thiscall **)(_DWORD))(a1->fmtid.Data1 + 32))(*(_DWORD *)(a1->fmtid.Data1 + 32)) < 0 )
      SQMIDForPKEY = -1;
    else
      SQMIDForPKEY = GetSQMIDForPKEY(a1);
    if ( (*(int (__thiscall **)(_DWORD))(a1->fmtid.Data1 + 16))(*(_DWORD *)(a1->fmtid.Data1 + 16)) < 0 )
      v8 = -1;
    else
      v8 = GetSQMIDForPKEY(a1);
    v24[1] = SQMIDForFolderTypeKind;
    v24[3] = SQMIDForFolderTypeContainer;
    v24[5] = SQMIDForBrowserHost;
    v24[7] = SQMIDForTopView;
    v24[9] = v23;
    v24[11] = v22;
    v24[0] = 1;
    v24[2] = 1;
    v24[4] = 1;
    v24[6] = 1;
    v24[8] = 1;
    v24[10] = 1;
    v24[13] = SQMIDForPKEY;
    v24[12] = 1;
    v24[15] = v8;
    v24[14] = 1;
    WinSqmAddToStream(0, 5205, 8, v24);
  }
}
