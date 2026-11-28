/*
 * XREFs of sub_180419458 @ 0x180419458
 * Callers:
 *     sub_180418FCC @ 0x180418FCC (sub_180418FCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180419458(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
           a1,
           *(_QWORD *)a2,
           *(unsigned __int8 *)(a2 + 8));
}
