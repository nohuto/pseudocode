/*
 * XREFs of _RunInstallUninstallStubs@4 @ 0x69912EF0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z @ 0x69914559 (-LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z.c)
 *     ?RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z @ 0x69918853 (-RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall RunInstallUninstallStubs(void *this, int a2)
{
  int v2; // ecx
  bool v3; // [esp+0h] [ebp-20h]
  unsigned __int16 *v4; // [esp+4h] [ebp-1Ch]
  unsigned __int16 *v5; // [esp+8h] [ebp-18h]
  _BYTE v6[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (byte_69D46943 & 0x20) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_ActiveSetup_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  LOBYTE(v4) = LogonOptimizationPermitted(16);
  LOBYTE(v5) = LogonOptimizationPermitted(32);
  RunInstallUninstallStubsWorker(v4, v5, v3, (bool)v4);
  if ( (byte_69D46943 & 0x20) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_ActiveSetup_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
}
