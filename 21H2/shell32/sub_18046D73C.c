/*
 * XREFs of sub_18046D73C @ 0x18046D73C
 * Callers:
 *     sub_1804690A0 @ 0x1804690A0 (sub_1804690A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046D73C(__int64 a1, void *a2, _WORD *a3)
{
  __int16 v3; // r9
  SECURITY_INFORMATION v6; // esi
  NTSTATUS v7; // eax
  signed int v8; // eax
  signed int v9; // ebx
  NTSTATUS v10; // eax
  signed int v11; // eax

  v3 = a3[1];
  v6 = v3 & 4 | 0xB;
  if ( (v3 & 0x10) == 0 )
    v6 = a3[1] & 4 | 3;
  if ( (v3 & 0x400) != 0 )
  {
    v3 |= 0x100u;
    a3[1] = v3;
  }
  if ( (v3 & 0x800) != 0 )
    a3[1] = v3 | 0x200;
  v7 = NtSetSecurityObject(a2, v6, a3);
  v8 = RtlNtStatusToDosError(v7);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    if ( (v6 & 8) != 0 )
      NtSetSecurityObject(a2, 8u, a3);
    if ( (v6 & 4) != 0 )
    {
      v10 = NtSetSecurityObject(a2, 4u, a3);
      v11 = RtlNtStatusToDosError(v10);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
    }
    NtSetSecurityObject(a2, 3u, a3);
  }
  return (unsigned int)v9;
}
