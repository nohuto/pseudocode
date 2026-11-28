/*
 * XREFs of sub_180338C44 @ 0x180338C44
 * Callers:
 *     sub_180326160 @ 0x180326160 (sub_180326160.c)
 *     sub_180329E50 @ 0x180329E50 (sub_180329E50.c)
 *     sub_18032A230 @ 0x18032A230 (sub_18032A230.c)
 *     sub_18032BF80 @ 0x18032BF80 (sub_18032BF80.c)
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 *     sub_180336CB0 @ 0x180336CB0 (sub_180336CB0.c)
 * Callees:
 *     sub_180493984 @ 0x180493984 (sub_180493984.c)
 */

__int64 __fastcall sub_180338C44(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 192);
  *v3 = a2;
  sub_180493984(v3, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
