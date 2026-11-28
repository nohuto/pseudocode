/*
 * XREFs of sub_1804F1AD0 @ 0x1804F1AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F1AD0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64); // rcx

  v2 = (__int64 (__fastcall ***)(_QWORD, void *, __int64))((a1 - 40) & -(__int64)(a1 != 0));
  return (**v2)(v2, &unk_180626BA8, a2);
}
