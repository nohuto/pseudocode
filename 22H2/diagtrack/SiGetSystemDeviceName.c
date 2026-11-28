/*
 * XREFs of SiGetSystemDeviceName @ 0x1802AD370
 * Callers:
 *     SyspartGetSystemPartition @ 0x1802AD58C (SyspartGetSystemPartition.c)
 * Callees:
 *     SiGetFirmwareType @ 0x1802AD30C (SiGetFirmwareType.c)
 *     SiGetSystemPartition @ 0x1802AD43C (SiGetSystemPartition.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

__int64 __fastcall SiGetSystemDeviceName(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int FirmwareType; // eax
  int SystemPartition; // eax
  void *v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edi
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  Src = 0LL;
  FirmwareType = SiGetFirmwareType();
  SystemPartition = SiGetSystemPartition(FirmwareType, &Src);
  v9 = Src;
  v10 = SystemPartition;
  if ( SystemPartition >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)Src + v11) );
    v12 = 2 * v11 + 2;
    if ( a2 && a3 >= v12 )
    {
      v10 = 0;
      memcpy_0(a2, Src, v12);
    }
    else
    {
      v10 = -1073741789;
    }
    *a4 = v12;
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  return v10;
}
