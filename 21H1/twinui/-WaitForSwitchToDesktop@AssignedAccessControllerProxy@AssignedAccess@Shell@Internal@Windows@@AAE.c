/*
 * XREFs of ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJXZ @ 0x101C89F6
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE@Z @ 0x1010BBE0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  int LastError; // edi
  HANDLE v2; // eax
  int v3; // esi
  void *v5; // [esp+0h] [ebp-14h]
  unsigned int v6; // [esp+4h] [ebp-10h]
  const char *v7; // [esp+8h] [ebp-Ch] BYREF
  _DWORD v8[2]; // [esp+Ch] [ebp-8h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  LastError = 0;
  v2 = OpenEventW(0x100000u, 0, L"ShellDesktopSwitchEvent");
  v3 = (int)v2;
  v8[1] = v2;
  if ( v2 == (HANDLE)-1 )
  {
    v3 = -1;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
                  v5,
                  v6,
                  v7);
LABEL_4:
    v8[0] = v3;
    v7 = (const char *)wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v8);
    return LastError;
  }
  WaitForSingleObject(v2, 0x7530u);
  if ( v3 )
    goto LABEL_4;
  return LastError;
}
