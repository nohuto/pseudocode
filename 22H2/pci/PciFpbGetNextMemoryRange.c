/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x1C001F64C
 * Callers:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C001F5BC (PciFpbGetFirstMemoryRangeStartAtHint.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C0063090 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C00649D0 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0064B30 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C0064BC0 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = 0LL;
  if ( a4 )
  {
    v5 = a2[1];
    if ( v5 != a1 )
      result = v5;
  }
  else if ( *a2 != a1 )
  {
    result = *a2;
  }
  *a3 = result;
  return result;
}
