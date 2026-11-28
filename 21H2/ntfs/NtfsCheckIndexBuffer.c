/*
 * XREFs of NtfsCheckIndexBuffer @ 0x1C0165310
 * Callers:
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     NtfsCheckFileNameIndexEntries @ 0x1C0034CBC (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0034D30 (NtfsCheckViewIndexEntries.c)
 *     NtfsCheckIndexHeader @ 0x1C01653E8 (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexBuffer(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ecx
  unsigned int *v6; // rsi
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v5 = *(_DWORD *)(a1 + 704);
  if ( *(_DWORD *)a2 == IndexSignature
    && *(_WORD *)(a2 + 4) <= 0x1EEu
    && (*(unsigned __int16 *)(a2 + 6) << 9) - 512 == v5 )
  {
    v6 = (unsigned int *)(a2 + 24);
    if ( (unsigned __int8)NtfsCheckIndexHeader(a2 + 24, (unsigned int)(v5 - 24), &v8) )
    {
      if ( *(_QWORD *)(a1 + 656) != 1LL || (v8 = 0, NtfsCheckFileNameIndexEntries(v6, &v8)) )
      {
        if ( (*(_DWORD *)(a1 + 496) & 4) == 0 )
          return 1;
        v8 = 0;
        if ( NtfsCheckViewIndexEntries(v6, &v8) )
          return 1;
      }
    }
    if ( a3 )
      *a3 = v8 + 24;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
