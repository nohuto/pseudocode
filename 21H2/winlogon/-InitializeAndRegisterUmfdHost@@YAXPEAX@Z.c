/*
 * XREFs of ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x140033CE8
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x140048284 (LaunchUmfdHostWithVirtualAccount.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140033D10 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 */

void __fastcall InitializeAndRegisterUmfdHost(void *a1)
{
  _DWORD v1[2]; // [rsp+20h] [rbp-18h] BYREF
  void *v2; // [rsp+28h] [rbp-10h]

  v1[1] = 0;
  v1[0] = 0;
  v2 = a1;
  ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)v1);
}
