/*
 * XREFs of sub_1804227E0 @ 0x1804227E0
 * Callers:
 *     sub_1804228F0 @ 0x1804228F0 (sub_1804228F0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180251CFC @ 0x180251CFC (sub_180251CFC.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 */

char __fastcall sub_1804227E0(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &off_1805E8F70;
  v2 = sub_1804244FC(a1, sub_180421FD0);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = *(_DWORD *)(a1 + 24);
      v9 = *(_DWORD *)(a1 + 16);
      LOBYTE(v2) = sub_180251CFC(v4, byte_180641865, v5, v6, (__int64)&v9, (__int64)&v8);
    }
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return v2;
}
