/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C023F780
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
