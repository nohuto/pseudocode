/*
 * XREFs of sub_1804FF5AC @ 0x1804FF5AC
 * Callers:
 *     sub_18050C4F4 @ 0x18050C4F4 (sub_18050C4F4.c)
 * Callees:
 *     sub_1804F950C @ 0x1804F950C (sub_1804F950C.c)
 *     sub_1804FF270 @ 0x1804FF270 (sub_1804FF270.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 *     sub_180500354 @ 0x180500354 (sub_180500354.c)
 *     sub_18050AF2C @ 0x18050AF2C (sub_18050AF2C.c)
 */

__int64 __fastcall sub_1804FF5AC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  sub_18050AF2C(&qword_180703C30);
  sub_18050AF2C(&qword_180703DB0);
  sub_1804F950C();
  v6 = sub_1804FF270(a1, a3);
  if ( qword_180703DB0 )
  {
    *(_DWORD *)(a1 + 5372) = 0;
    sub_1804FF9AC(a1, a2);
    sub_180500354(a1, a2);
  }
  return v6;
}
