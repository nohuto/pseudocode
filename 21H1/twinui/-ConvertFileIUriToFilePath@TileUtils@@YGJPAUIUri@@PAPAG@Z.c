/*
 * XREFs of ?ConvertFileIUriToFilePath@TileUtils@@YGJPAUIUri@@PAPAG@Z @ 0x103FED4C
 * Callers:
 *     ?MsAppxUriToFilePath@MRTUtils@@YGJPBGPAUIResourceMap@@PAUPACKAGE_INFO@@PAPAG@Z @ 0x103FF203 (-MsAppxUriToFilePath@MRTUtils@@YGJPBGPAUIResourceMap@@PAUPACKAGE_INFO@@PAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YGJPBGPAPAG@Z @ 0x103FED8B (-ConvertFileUriToFilePath@TileUtils@@YGJPBGPAPAG@Z.c)
 */

int __thiscall TileUtils::ConvertFileIUriToFilePath(void *ecx0)
{
  int v1; // esi
  TileUtils *v3; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v4; // [esp+4h] [ebp-8h]
  BSTR bstrString; // [esp+8h] [ebp-4h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)ecx0 + 28))(
         *(_DWORD *)(*(_DWORD *)ecx0 + 28),
         ecx0,
         &bstrString);
  if ( v1 >= 0 )
  {
    v1 = TileUtils::ConvertFileUriToFilePath(v3, v4, (unsigned __int16 **)bstrString);
    SysFreeString(bstrString);
  }
  return v1;
}
