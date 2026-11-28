/*
 * XREFs of CentennialActivationRemovePIIfromFilePath @ 0x10130024
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z @ 0x101E3F96 (-StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__thiscall CentennialActivationRemovePIIfromFilePath(wchar_t *Str)
{
  wchar_t *v3; // eax

  if ( !Str )
    return 0;
  v3 = _wcsstr(Str, L":\\Users\\");
  if ( v3 )
    return _wcsstr(v3 + 8, (const wchar_t *)L"\\");
  else
    return Str;
}
