/*
 * XREFs of ?IsBitLockerLocked@CMtPtLocal@@QAEHXZ @ 0x69B5730D
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UAEHXZ @ 0x69B56260 (-GetBitLockerState@CMtPtLocal@@UAEHXZ.c)
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsBitLockerLocked(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_DWORD *)(v1 + 68) & 0x800) != 0;
}
