/*
 * XREFs of sub_180104BE0 @ 0x180104BE0
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 * Callees:
 *     sub_180104C18 @ 0x180104C18 (sub_180104C18.c)
 */

_BOOL8 __fastcall sub_180104BE0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v1 + 1;
  return (unsigned int)sub_180104C18(*(_QWORD *)a1, v1, a1 + 12, 260LL) != -1;
}
