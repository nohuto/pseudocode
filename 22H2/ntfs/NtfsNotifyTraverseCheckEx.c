/*
 * XREFs of NtfsNotifyTraverseCheckEx @ 0x1C00CA220
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 */

char __fastcall NtfsNotifyTraverseCheckEx(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  ACCESS_MASK v3; // r9d

  v3 = (*(_DWORD *)(a1 + 4) >> 2) & 0x20;
  if ( byte_1C009528B )
    v3 |= 1u;
  return NtfsNotifyAccessCheck(a1, a2, a3, v3);
}
