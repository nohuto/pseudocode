/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031F040
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_IsPickerUIVisible@CFileUpdateRequest@@AAE_NXZ @ 0x1031F2BD (-_IsPickerUIVisible@CFileUpdateRequest@@AAE_NXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __thiscall CFileUpdateRequest::UpdateLocalFile(
        void *ecx0,
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageFile *a3)
{
  int CallingProcessPackageFamilyName; // esi
  CallerIdentity *v5; // [esp+0h] [ebp-20h]
  unsigned __int16 **v6; // [esp+4h] [ebp-1Ch]
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( *((_BYTE *)this + 20) )
    return -2147483634;
  if ( *((_DWORD *)this + 16) != 1 && !CFileUpdateRequest::_IsPickerUIVisible(this) )
    return -2147024891;
  CoTaskMemFree(*((LPVOID *)this + 12));
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
  if ( CallingProcessPackageFamilyName >= 0 )
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 11, (int)a3);
  return CallingProcessPackageFamilyName;
}
