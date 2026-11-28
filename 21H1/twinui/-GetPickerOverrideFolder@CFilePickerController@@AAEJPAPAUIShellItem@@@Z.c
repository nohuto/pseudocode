/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x1032F3B8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1032F415 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 */

void *__thiscall CFilePickerController::GetPickerOverrideFolder(CFilePickerController *this, struct IShellItem **ppv)
{
  int AllowedOverrideFolderParsingName; // eax
  void *v3; // esi
  int v4; // ecx
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  const WCHAR *v10; // [esp+14h] [ebp-24h] BYREF
  char v11; // [esp+18h] [ebp-20h]
  void (__stdcall *v12)(LPVOID); // [esp+1Ch] [ebp-1Ch] BYREF
  PCWSTR v13; // [esp+20h] [ebp-18h] BYREF
  PCWSTR pszPath; // [esp+24h] [ebp-14h]
  IBindCtx *pbc[3]; // [esp+28h] [ebp-10h] BYREF
  int v16; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  pszPath = 0;
  *ppv = 0;
  v16 = 1;
  v10 = 0;
  v11 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName(0, &v10);
  LOBYTE(v16) = 0;
  v3 = (void *)AllowedOverrideFolderParsingName;
  if ( v11 )
  {
    if ( pszPath )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset((void *)pszPath);
    pszPath = v10;
  }
  if ( (int)v3 >= 0 )
  {
    pbc[0] = 0;
    LOBYTE(v16) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbc);
    v3 = (void *)BindCtx_CreateWithObjectParam_3(L"Parse Translate Aliases", pbc);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)BindCtx_AddObjectParam_3((int)pbc[0], (int)L"BindApplicationAsFolder", v4);
      if ( (int)v3 >= 0 )
      {
        v3 = (void *)SHCreateItemFromParsingName(
                       pszPath,
                       pbc[0],
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)ppv);
        if ( (int)v3 >= 0 )
        {
          v3 = 0;
          goto LABEL_14;
        }
        v5 = 311;
      }
      else
      {
        v5 = 310;
      }
    }
    else
    {
      v5 = 309;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v3,
      v7,
      v8,
      v9);
LABEL_14:
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pbc);
  }
  v16 = -1;
  if ( pszPath )
  {
    v13 = pszPath;
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return v3;
}
