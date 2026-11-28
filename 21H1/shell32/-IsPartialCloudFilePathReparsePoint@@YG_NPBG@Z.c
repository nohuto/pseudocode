/*
 * XREFs of ?IsPartialCloudFilePathReparsePoint@@YG_NPBG@Z @ 0x69C3F245
 * Callers:
 *     ?SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F379 (-SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

bool __thiscall IsPartialCloudFilePathReparsePoint(const WCHAR *this)
{
  HANDLE FirstFileW; // eax
  HANDLE v2; // esi
  bool v3; // bl
  BOOL (__stdcall *v5)(HANDLE); // [esp+8h] [ebp-260h] BYREF
  HANDLE v6; // [esp+Ch] [ebp-25Ch] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+10h] [ebp-258h] BYREF

  FirstFileW = FindFirstFileW(this, &FindFileData);
  v2 = FirstFileW;
  v3 = FirstFileW != (HANDLE)-1
    && FirstFileW
    && (FindFileData.dwFileAttributes & 0x400) != 0
    && (CfGetPlaceholderStateFromFindData(&FindFileData) & 0x10) != 0;
  if ( v2 != (HANDLE)-1 && v2 )
  {
    v6 = v2;
    v5 = FindClose;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return v3;
}
