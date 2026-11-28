/*
 * XREFs of sub_1802C1140 @ 0x1802C1140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C1010 @ 0x1802C1010 (sub_1802C1010.c)
 */

char __fastcall sub_1802C1140(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax

  v4 = *(_DWORD *)a3 - 1;
  if ( v4 <= 1 )
  {
    LOBYTE(v4) = sub_1802C1010(*(_QWORD *)(a3 + 16));
    if ( (_BYTE)v4 )
      LOBYTE(v4) = SetEvent(*(HANDLE *)(a2 + 72));
  }
  return v4;
}
