/*
 * XREFs of ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562
 * Callers:
 *     ?IsFileExplorerApp@CFilePickerController@@AAE_NPAUIExtensionListItem@@@Z @ 0x10333083 (-IsFileExplorerApp@CFilePickerController@@AAE_NPAUIExtensionListItem@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x10358766 (-s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z @ 0x103DB37A (-FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103DBB7B (-InitializeWithAppIdFilter@CExtensionList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z @ 0x103DD6BE (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103D3193 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

int __fastcall GetAppIdForExtensionListItem(int a1, unsigned __int16 **a2)
{
  int v4; // esi
  int v5; // esi
  int v6; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v8; // kr00_4
  int v9; // ecx
  int v11; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-4h] BYREF

  v12 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, &v12);
  if ( v4 >= 0 )
  {
    v5 = v12;
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 40))(*(_DWORD *)(*(_DWORD *)v5 + 40), v5, &v13);
    if ( v4 >= 0 )
    {
      v11 = 0;
      v4 = Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
             &v13,
             &v11);
      if ( v4 >= 0 )
      {
        v6 = v11;
        v14 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, &v14);
        if ( v4 >= 0 )
        {
          string = 0;
          v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v14 + 36))(
                 *(_DWORD *)(*(_DWORD *)v14 + 36),
                 v14,
                 &string);
          if ( v4 >= 0 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
            v8 = wcslen(StringRawBuffer);
            v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v8, v9, a2);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
