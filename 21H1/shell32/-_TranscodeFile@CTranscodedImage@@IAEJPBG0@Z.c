/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z @ 0x69C8D37C (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z.c)
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 */

int __thiscall CTranscodedImage::_TranscodeFile(struct IStream *this, LPCWSTR a2, const unsigned __int16 *pszFile)
{
  unsigned int v4; // ecx
  int v5; // esi
  unsigned int *v7; // [esp+0h] [ebp-438h]
  unsigned int *v8; // [esp+4h] [ebp-434h]
  void *ppv; // [esp+10h] [ebp-428h] BYREF
  IStream *ppstm; // [esp+14h] [ebp-424h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-420h] BYREF
  WCHAR v12[266]; // [esp+220h] [ebp-218h] BYREF
  int v13; // [esp+434h] [ebp-4h]

  v5 = ParseWallpaperFilenameForAppcompat(a2, v12, (int)a2);
  if ( v5 >= 0 )
  {
    v5 = CTranscodedImage::_CheckSystemWallpaperForBestMatch((CTranscodedImage *)this, v12, pszPath, v4);
    if ( v5 >= 0 )
    {
      ppv = 0;
      v13 = 0;
      v5 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v5 >= 0 )
      {
        ppstm = 0;
        LOBYTE(v13) = 1;
        v5 = SHCreateStreamOnFileEx(pszFile, 0x1012u, 0x80u, 1, 0, &ppstm);
        if ( v5 >= 0 )
        {
          v5 = TranscodeImage((struct IShellItem *)ppstm, (_BYTE)this - 108, this + 358, v7, v8);
          if ( v5 >= 0 )
            v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, int))ppstm->Commit)(
                   ppstm->Commit,
                   ppstm,
                   4);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppstm);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
  }
  return v5;
}
