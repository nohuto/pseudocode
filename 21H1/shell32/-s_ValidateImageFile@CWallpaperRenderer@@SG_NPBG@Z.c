/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SG_NPBG@Z @ 0x69C8F946
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2 (-GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __cdecl CWallpaperRenderer::s_ValidateImageFile()
{
  HRESULT StreamFromParsingName; // ebx
  unsigned int v2; // [esp+0h] [ebp-30h]
  struct IStream **v3; // [esp+4h] [ebp-2Ch]
  void *v4; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  unsigned __int16 v6[2]; // [esp+1Ch] [ebp-14h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  *(_DWORD *)v6 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  StreamFromParsingName = GetStreamFromParsingName(v6, v2, v3);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = CoCreateInstance(
                              &CLSID_WICImagingFactory2,
                              0,
                              1u,
                              &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                              &ppv);
    if ( StreamFromParsingName >= 0 )
    {
      StreamFromParsingName = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 16))(
                                *(_DWORD *)(*(_DWORD *)ppv + 16),
                                ppv,
                                *(_DWORD *)v6,
                                0,
                                0,
                                &v4);
      if ( StreamFromParsingName >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  return StreamFromParsingName >= 0;
}
