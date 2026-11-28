/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z @ 0x103CBAEF (-Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _SHCreateMemoryStream@12 @ 0x10209969 (_SHCreateMemoryStream@12.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z @ 0x103CB8CB (-Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z.c)
 *     ?Mtc_GetImageStreamData@@YGJPAUIStream@@KPAPAEPAK@Z @ 0x103CBF11 (-Mtc_GetImageStreamData@@YGJPAUIStream@@KPAPAEPAK@Z.c)
 *     ?Mtc_ValidateFileSize@@YGJPBGK@Z @ 0x103CC084 (-Mtc_ValidateFileSize@@YGJPBGK@Z.c)
 */

HRESULT __userpurge Mtc_GetAppLogoImageStream@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        IStream **a4,
        unsigned int a5,
        struct IStream **a6)
{
  HRESULT ImageStreamData; // esi
  unsigned __int16 *v8; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-42Ch]
  unsigned __int8 **v10; // [esp+0h] [ebp-42Ch]
  unsigned int v11; // [esp+4h] [ebp-428h]
  unsigned int v12; // [esp+4h] [ebp-428h]
  unsigned int *v13; // [esp+4h] [ebp-428h]
  UINT cbInit; // [esp+Ch] [ebp-420h] BYREF
  LPVOID pv; // [esp+10h] [ebp-41Ch] BYREF
  IStream *ppstm; // [esp+14h] [ebp-418h] BYREF
  WCHAR pszFile[520]; // [esp+18h] [ebp-414h] BYREF

  *a4 = 0;
  ImageStreamData = Mtc_AlbumArtImagePathFromUri(a2, a1, pszFile, (const unsigned __int16 *)a2, v8, v11);
  if ( ImageStreamData < 0 )
    goto LABEL_10;
  ImageStreamData = Mtc_ValidateFileSize(v9, v12);
  if ( ImageStreamData < 0 )
    goto LABEL_10;
  ppstm = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  ImageStreamData = SHCreateStreamOnFileEx(pszFile, 0x20u, 0, 0, 0, &ppstm);
  if ( ImageStreamData >= 0 )
  {
    pv = 0;
    ImageStreamData = Mtc_GetImageStreamData((struct IStream *)&pv, (unsigned int)&cbInit, v10, v13);
    if ( ImageStreamData >= 0 )
      ImageStreamData = SHCreateMemoryStream((BYTE *)pv, cbInit, a4);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  if ( ImageStreamData < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        11,
        (int)WPP_2ab375ff89cc3a2b4f1ed96668ca9564_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        ImageStreamData);
    }
  }
  return ImageStreamData;
}
