/*
 * XREFs of sub_180426B30 @ 0x180426B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180426B30(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64))
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, _DWORD *, __int64); // rdi

  v2 = a1 + 40;
  v4 = **a2;
  sub_18001757C((__int64 *)(a1 + 40));
  return v4(a2, dword_18066B0F8, v2);
}
