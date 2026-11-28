/*
 * XREFs of PartitionIoctlVerify @ 0x1C000ED78
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002940 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x1C00045F8 (PmEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIoctlVerify(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v5; // rbp
  __int64 v6; // r14
  KIRQL v7; // bl
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = *(_QWORD *)(a2 + 24);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v5 + 24) + 112LL));
    v3 = PmEnumerateOverlaps(
           (_QWORD **)(v5 + 312),
           *(_QWORD *)v6,
           *(unsigned int *)(v6 + 8),
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v8);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v5 + 24) + 112LL), v7);
    if ( v3 >= 0 )
    {
      if ( (_DWORD)v9 == 1 )
      {
        *(_QWORD *)v6 = *((_QWORD *)&v9 + 1);
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 16), (PIRP)a2);
      }
      v3 = -1073741637;
    }
  }
  else
  {
    v3 = -1073741820;
  }
  *(_DWORD *)(a2 + 48) = v3;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v3;
}
