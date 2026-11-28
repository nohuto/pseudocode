/*
 * XREFs of sub_180479BE0 @ 0x180479BE0
 * Callers:
 *     sub_18047A660 @ 0x18047A660 (sub_18047A660.c)
 *     sub_18047ABB0 @ 0x18047ABB0 (sub_18047ABB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180479BE0(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001757C(a2);
  return v4(v2, &stru_18061F0F8, a2);
}
