/*
 * XREFs of ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x101C86E0
 * Callers:
 *     ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGJPAPAUHSTRING__@@@Z @ 0x10157220 (-GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AG.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetRuntimeClassName(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.AssignedAccess.AssignedAccessControllerProxy", 0x43u, string);
}
