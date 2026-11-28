/*
 * XREFs of sub_180426980 @ 0x180426980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180426980(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, void *, __int64); // rdi

  v2 = a1 + 96;
  v4 = **a2;
  sub_18001757C((__int64 *)(a1 + 96));
  return v4(a2, &unk_18066B0E8, v2);
}
