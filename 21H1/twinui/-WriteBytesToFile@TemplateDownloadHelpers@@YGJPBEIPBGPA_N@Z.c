/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z @ 0x10205C7A
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 */

HRESULT __userpurge TemplateDownloadHelpers::WriteBytesToFile@<eax>(
        ULONG a1@<edx>,
        void *a2@<ecx>,
        TemplateDownloadHelpers *this,
        bool *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        bool *a7)
{
  HRESULT FilePathForDownloadedTemplate; // edi
  BOOL v9; // eax
  LPCWSTR pszPath; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+10h] [ebp-10h]
  int v13; // [esp+14h] [ebp-Ch]
  void *pv; // [esp+18h] [ebp-8h]
  IStream *ppstm; // [esp+1Ch] [ebp-4h] BYREF

  pv = a2;
  pszPath = 0;
  *a4 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  v12 = -1;
  v13 = -1;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    (const WCHAR *)this,
                                    (unsigned __int16 **)&pszPath);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v9 = PathFileExistsW(pszPath);
    *a4 = v9;
    if ( !v9 )
    {
      ppstm = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0, &ppstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        FilePathForDownloadedTemplate = IStream_Write(ppstm, pv, a1);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, int))ppstm->Commit)(
            ppstm->Commit,
            ppstm,
            4);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_TemplateWrittenToDisk,
              (const unsigned __int16 *)this);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  return FilePathForDownloadedTemplate;
}
