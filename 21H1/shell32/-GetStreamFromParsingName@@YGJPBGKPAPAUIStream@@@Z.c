/*
 * XREFs of ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24 (-_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SG_NPBG@Z @ 0x69C8F946 (-s_ValidateImageFile@CWallpaperRenderer@@SG_NPBG@Z.c)
 *     ?_GetImageDimensions@CSlideshowWorker@@AAE_NPBGPAUtagSIZE@@@Z @ 0x69CF85EC (-_GetImageDimensions@CSlideshowWorker@@AAE_NPBGPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z @ 0x69913074 (-CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z.c)
 *     BindCtx_SetMode_0 @ 0x6996731D (BindCtx_SetMode_0.c)
 */

int __stdcall GetStreamFromParsingName(const unsigned __int16 *a1, unsigned int a2, struct IStream **a3)
{
  int Data; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-10h]
  struct IShellItem2 **v6; // [esp+4h] [ebp-Ch]
  void *v7; // [esp+8h] [ebp-8h] BYREF
  LPBC ppbc; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  *(_DWORD *)a1 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  Data = CreateItemFromPathFindData(v5, v6);
  if ( Data >= 0 )
  {
    ppbc = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
    Data = BindCtx_SetMode_0(&ppbc);
    if ( Data >= 0 )
      Data = (*(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, const unsigned __int16 *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               ppbc,
               &BHID_Stream,
               &_GUID_0000000c_0000_0000_c000_000000000046,
               a1);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  return Data;
}
