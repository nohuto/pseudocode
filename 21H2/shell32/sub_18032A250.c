/*
 * XREFs of sub_18032A250 @ 0x18032A250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1803388F0 @ 0x1803388F0 (sub_1803388F0.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

__int64 __fastcall sub_18032A250(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v7 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v7, a2, 6u) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v4, &stru_18064A460, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180338348(v3, 0LL);
    sub_180338840(v3, 0LL);
    sub_1803388F0(v3);
    LOBYTE(v5) = 1;
    sub_180337810(v3, v5);
    sub_18033AB00(v3);
  }
  return sub_18032BEE0(v7);
}
