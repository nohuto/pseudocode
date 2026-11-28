/*
 * XREFs of sub_180538B24 @ 0x180538B24
 * Callers:
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180538B24(__int64 a1, __int64 a2)
{
  return *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 && *(_DWORD *)(a2 + 14) == GetCurrentProcessId();
}
