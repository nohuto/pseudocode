/*
 * XREFs of sub_1805082BC @ 0x1805082BC
 * Callers:
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1805088DC @ 0x1805088DC (sub_1805088DC.c)
 *     sub_18050A2B4 @ 0x18050A2B4 (sub_18050A2B4.c)
 */

char __fastcall sub_1805082BC(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+10h] BYREF

  v18 = a1;
  v9 = sub_18050A2B4(a1, sub_180508050);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = sub_180088F14(*(_QWORD *)(v9 + 8), 0x800000000000LL);
    if ( (_BYTE)v9 )
    {
      LOBYTE(v18) = 14;
      v13 = *a6;
      v11 = *a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a2;
      v14 = v11;
      LOBYTE(v9) = sub_1805088DC(
                     v10,
                     (int)&dword_1806465EC,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return v9;
}
