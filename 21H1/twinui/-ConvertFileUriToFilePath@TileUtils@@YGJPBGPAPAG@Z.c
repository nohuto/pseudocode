/*
 * XREFs of ?ConvertFileUriToFilePath@TileUtils@@YGJPBGPAPAG@Z @ 0x103FED8B
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ?ConvertFileIUriToFilePath@TileUtils@@YGJPAUIUri@@PAPAG@Z @ 0x103FED4C (-ConvertFileIUriToFilePath@TileUtils@@YGJPAUIUri@@PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall TileUtils::ConvertFileUriToFilePath(const WCHAR *a1, unsigned __int16 **a2)
{
  HRESULT Uri; // esi
  unsigned int v5; // kr00_4
  DWORD_PTR v7; // [esp-8h] [ebp-1Ch]
  IUri **v8; // [esp+0h] [ebp-14h]
  BSTR bstrString; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  HIDWORD(v7) = &v10;
  LODWORD(v7) = 0;
  Uri = CreateUri(a1, 0x8020u, v7, v8);
  if ( Uri >= 0 )
  {
    Uri = (*(int (__thiscall **)(_DWORD, int, BSTR *))(*(_DWORD *)v10 + 60))(
            *(_DWORD *)(*(_DWORD *)v10 + 60),
            v10,
            &bstrString);
    if ( Uri >= 0 )
    {
      v5 = wcslen((const unsigned __int16 *)bstrString);
      Uri = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)bstrString, v5, v5, a2);
      SysFreeString(bstrString);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return Uri;
}
