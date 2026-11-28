/*
 * XREFs of Fl68MapAddress @ 0x1C00881A0
 * Callers:
 *     <none>
 * Callees:
 *     Fl68pMapMulticastAddress @ 0x1C0088210 (Fl68pMapMulticastAddress.c)
 */

__int64 __fastcall Fl68MapAddress(__int64 a1)
{
  __int64 v1; // r8
  int v2; // eax

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (*(_DWORD *)(v1 + 148) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return 1LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)a1 + 80LL);
  v2 = *(_DWORD *)(v1 + 216);
  if ( v2 == 9 || v2 > 17 && v2 <= 19 )
    return 0LL;
  if ( **(_BYTE **)(a1 + 8) != 0xFF )
    return 1LL;
  return Fl68pMapMulticastAddress(*(_QWORD *)(a1 + 16));
}
