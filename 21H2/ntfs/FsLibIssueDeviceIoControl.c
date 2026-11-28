/*
 * XREFs of FsLibIssueDeviceIoControl @ 0x1C0294600
 * Callers:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C00642F4 (FsLibGetAddressRangesForVolumeExtents.c)
 *     FsLibGetBadAddressRanges @ 0x1C029203C (FsLibGetBadAddressRanges.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x1C029445C (FsLibBuildNoCopyBufferedDeviceControlIrp.c)
 */

__int64 __fastcall FsLibIssueDeviceIoControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *Src,
        size_t Size,
        void *a8,
        unsigned int a9,
        _QWORD *a10)
{
  _QWORD *v10; // rsi
  PIRP v11; // rdi
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // r15d
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  _BYTE v19[48]; // [rsp+40h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF

  v10 = a10;
  v11 = 0LL;
  Irp = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( a10 )
    *a10 = 0LL;
  v13 = (__int64)a8;
  if ( Src == a8 )
  {
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(a1, a1, (__int64)Src, Size, a9, &Irp, (__int64)v19);
LABEL_7:
    v11 = Irp;
    goto LABEL_9;
  }
  v15 = a9;
  if ( (unsigned int)Size <= a9 )
  {
    memmove(a8, Src, (unsigned int)Size);
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v16, a1, v13, Size, v15, &Irp, (__int64)v19);
    goto LABEL_7;
  }
  result = 3221225474LL;
LABEL_9:
  if ( (int)result >= 0 )
  {
    v17 = IoSynchronousCallDriver(a1, v11);
    v18 = v17;
    if ( v10 && (v17 >= 0 || v17 == -2147483643 || v17 == -1073741789) )
      *v10 = *((_QWORD *)v11 + 7);
    IoFreeIrp(v11);
    return v18;
  }
  return result;
}
