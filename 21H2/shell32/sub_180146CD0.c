/*
 * XREFs of sub_180146CD0 @ 0x180146CD0
 * Callers:
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 * Callees:
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_180146CD0(__int64 a1)
{
  unsigned __int64 v1; // r8

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 2064) = 0LL;
    *(_QWORD *)(a1 + 2072) = 0LL;
    *(_QWORD *)(a1 + 2080) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v1 = (unsigned int)(*(_DWORD *)(a1 + 2072) - *(_DWORD *)(a1 + 2064));
    if ( v1 > 0xFFFFFF )
      sub_1801E02AC(a1, a1);
    **(_DWORD **)(a1 + 2064) = v1 & 0x3F | (16 * v1) & 0x3F0000 | (4 * (_WORD)v1) & 0x3F00 | ((_DWORD)v1 << 6) & 0x3F000000 | 0x80408040;
    return 0LL;
  }
}
