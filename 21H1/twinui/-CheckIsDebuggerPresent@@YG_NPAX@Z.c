/*
 * XREFs of ?CheckIsDebuggerPresent@@YG_NPAX@Z @ 0x101B8299
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0 (-OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     <none>
 */

char __thiscall CheckIsDebuggerPresent(void *this)
{
  char v1; // bl
  HANDLE CurrentProcess; // eax
  BOOL v5; // [esp+8h] [ebp-Ch] BYREF
  BOOL pbDebuggerPresent; // [esp+Ch] [ebp-8h] BYREF
  __int16 SystemInformation; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  SystemInformation = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0);
  pbDebuggerPresent = 0;
  v5 = 0;
  if ( IsDebuggerPresent() )
    return 1;
  CurrentProcess = GetCurrentProcess();
  if ( CheckRemoteDebuggerPresent(CurrentProcess, &pbDebuggerPresent) )
  {
    if ( pbDebuggerPresent )
      return 1;
  }
  if ( this && CheckRemoteDebuggerPresent(this, &v5) && v5 || (_BYTE)SystemInformation && !HIBYTE(SystemInformation) )
    return 1;
  return v1;
}
