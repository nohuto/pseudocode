/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ @ 0x69A3C89D
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::CanDesktopUseSolidBackgroundColorHelper()
{
  int v0; // esi
  unsigned __int16 *v1; // eax
  int v2; // ecx
  DWORD v3; // eax
  void **v5; // [esp+0h] [ebp-33Ch]
  unsigned int *v6; // [esp+4h] [ebp-338h]
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-32Ch] BYREF
  HKEY phkResult; // [esp+14h] [ebp-328h] BYREF
  DWORD pcbData; // [esp+18h] [ebp-324h] BYREF
  int v10; // [esp+1Ch] [ebp-320h] BYREF
  _WORD *v11; // [esp+20h] [ebp-31Ch] BYREF
  _BYTE v12[520]; // [esp+24h] [ebp-318h] BYREF
  _WORD pvData[134]; // [esp+22Ch] [ebp-110h] BYREF
  int v14; // [esp+338h] [ebp-4h]

  v10 = 0;
  v11 = 0;
  v14 = 0;
  pvData[0] = 0;
  v0 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &phkResult) )
  {
    v1 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
    SHRegAllocData(0, phkResult, L"Wallpaper", 2u, v1, v2, v5, v6);
    pcbData = 256;
    SHQueryValueExW(phkResult, L"Pattern", 0, 0, pvData, &pcbData);
    pcbData = 4;
    SHQueryValueExW(phkResult, L"PaintDesktopVersion", 0, 0, &v10, &pcbData);
    RegCloseKey(phkResult);
  }
  v3 = (DWORD)v11;
  if ( !v11 || !*v11 || *v11 == 40 )
  {
    if ( !ReadPolicyForWallpaper(v12, (unsigned __int16 *)1) && (!pvData[0] || pvData[0] == 40) )
    {
      v3 = (DWORD)v11;
      goto LABEL_12;
    }
    v3 = (DWORD)v11;
  }
  v0 = 0;
LABEL_12:
  v14 = -1;
  if ( v3 )
  {
    v7 = CoTaskMemFree;
    pcbData = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &pcbData);
  }
  return v0;
}
