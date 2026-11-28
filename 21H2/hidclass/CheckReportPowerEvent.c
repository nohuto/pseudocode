/*
 * XREFs of CheckReportPowerEvent @ 0x1C000B260
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpPolledReadComplete @ 0x1C001CAA0 (HidpPolledReadComplete.c)
 * Callees:
 *     Feature_1991215416__private_IsEnabledDeviceUsage @ 0x1C0011810 (Feature_1991215416__private_IsEnabledDeviceUsage.c)
 *     Feature_2264289594__private_IsEnabledDeviceUsage @ 0x1C0011864 (Feature_2264289594__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C0014000 (memmove.c)
 */

void __fastcall CheckReportPowerEvent(__int64 a1, _QWORD *a2, CHAR *a3, USHORT a4)
{
  int IsEnabledDeviceUsage; // eax
  struct _HIDP_PREPARSED_DATA *v8; // r8
  NTSTATUS v9; // eax
  _IRP *v10; // rbx
  KIRQL v11; // al
  unsigned __int64 v12; // rdx
  unsigned int Length; // eax
  unsigned __int64 v14; // rdi
  ULONG OutputBuffer; // [rsp+30h] [rbp+8h] BYREF
  int v16; // [rsp+34h] [rbp+Ch]

  v16 = HIDWORD(a1);
  OutputBuffer = 0;
  IsEnabledDeviceUsage = Feature_2264289594__private_IsEnabledDeviceUsage();
  v8 = (struct _HIDP_PREPARSED_DATA *)a2[35];
  if ( IsEnabledDeviceUsage )
    v9 = HidP_SysPowerEvent2(a3, a4, v8, &OutputBuffer);
  else
    v9 = HidP_SysPowerEvent(a3, a4, v8, &OutputBuffer);
  if ( v9 >= 0 && OutputBuffer )
  {
    v10 = 0LL;
    v11 = KeAcquireSpinLockRaiseToDpc(a2 + 38);
    v12 = a2[37];
    if ( v12 && (PVOID)v12 != MmBadPointer )
    {
      v10 = (_IRP *)(v12 & ((unsigned __int128)-(__int128)(unsigned __int64)_InterlockedExchange64(
                                                                              (volatile __int64 *)(v12 + 104),
                                                                              0LL) >> 64));
      a2[37] = MmBadPointer;
    }
    KeReleaseSpinLock(a2 + 38, v11);
    if ( v10 )
    {
      if ( (unsigned int)Feature_1991215416__private_IsEnabledDeviceUsage() )
      {
        Length = 4;
        if ( v10->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 4 )
          Length = v10->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
        if ( Length )
        {
          v14 = Length;
          memmove(v10->AssociatedIrp.MasterIrp, &OutputBuffer, Length);
        }
        else
        {
          v14 = 0LL;
        }
        v10->IoStatus.Information = v14;
      }
      else
      {
        *(_DWORD *)v10->AssociatedIrp.MasterIrp = OutputBuffer;
        v10->IoStatus.Information = 4LL;
      }
      v10->IoStatus.Status = 0;
      IofCompleteRequest(v10, 0);
    }
  }
}
