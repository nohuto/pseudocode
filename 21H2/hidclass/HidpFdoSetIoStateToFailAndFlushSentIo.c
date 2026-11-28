/*
 * XREFs of HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001E904
 * Callers:
 *     HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C0020730 (HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x1C001E1C4 (DequeuePowerDelayedIrp.c)
 */

__int64 __fastcall HidpFdoSetIoStateToFailAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned int v4; // esi
  _IRP *v5; // rax
  char v6; // di

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 0;
  if ( *(_DWORD *)(a1 + 1844) )
  {
    v4 = 2009;
    *(_BYTE *)(a1 + 1724) = 1;
  }
  else
  {
    v4 = 2013;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v5 = (_IRP *)DequeuePowerDelayedIrp(a1);
    v6 = (char)v5;
    if ( !v5 )
      break;
    v5->IoStatus.Status = -1073741810;
    IofCompleteRequest(v5, 0);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, v6);
  }
  return v4;
}
