/*
 * XREFs of ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YG_NK@Z @ 0x1024CAA6
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

char __thiscall EdpHelpers::IsLocalOrRemoteDebuggerPresent(void *ecx0)
{
  char v2; // bl
  HANDLE v3; // esi
  BOOL v4; // eax
  BOOL pbDebuggerPresent; // [esp+8h] [ebp-4h] BYREF

  pbDebuggerPresent = IsDebuggerPresent();
  if ( pbDebuggerPresent )
    return 1;
  v2 = 0;
  v3 = OpenProcess(0x1000u, 0, (DWORD)ecx0);
  if ( v3 )
  {
    v4 = CheckRemoteDebuggerPresent(v3, &pbDebuggerPresent);
    pbDebuggerPresent = v4 && pbDebuggerPresent;
  }
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v3);
  if ( pbDebuggerPresent )
    return 1;
  return v2;
}
