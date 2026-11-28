/*
 * XREFs of ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180318C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180147B78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x180318FF8 (-_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804150DC (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFileUpdateRequest::UpdateLocalFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageFile *a2,
        __int64 a3)
{
  int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_UpdateLocalFile,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v8);
  if ( *((_BYTE *)this + 40) )
  {
    return (unsigned int)-2147483634;
  }
  else if ( *((_DWORD *)this + 32) == 1 || CFileUpdateRequest::_IsPickerUIVisible(this) )
  {
    CoTaskMemFree(*((LPVOID *)this + 12));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                        (CFileUpdateRequest *)((char *)this + 96),
                                        v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 11, (__int64)a2);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
