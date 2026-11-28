/*
 * XREFs of PciSetMpsSizeCallback @ 0x1C00676E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetMpsSizeCallback(__int64 a1, int a2, __int64 a3, __int64 a4, _BYTE *a5, int a6)
{
  __int64 result; // rax

  if ( a2 != 1 || a6 != 1 || *(_DWORD *)(*(_QWORD *)a1 + 8LL) != 8 )
    return 0LL;
  result = 2LL;
  *(_BYTE *)(*(_QWORD *)(**(_QWORD **)a1 + 64LL) + 1282LL) = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)a1 + 64LL) + 1282LL) & 0xF8 | *a5 & 7 | 8;
  return result;
}
