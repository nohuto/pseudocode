/*
 * XREFs of ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 *     ?_QueryRunningObjectThreadProc@@YGKPAX@Z @ 0x69ACE720 (-_QueryRunningObjectThreadProc@@YGKPAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectTable@@@Z @ 0x69ACE881 (-_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectT.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SQMAutoPlayAction(void *this)
{
  _DWORD v2[2]; // [esp+0h] [ebp-Ch] BYREF

  v2[1] = this;
  v2[0] = 1;
  return WinSqmAddToStream(0, 5108, 1, v2);
}
