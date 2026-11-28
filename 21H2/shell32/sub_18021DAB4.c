/*
 * XREFs of sub_18021DAB4 @ 0x18021DAB4
 * Callers:
 *     sub_18020E820 @ 0x18020E820 (sub_18020E820.c)
 *     sub_18021D304 @ 0x18021D304 (sub_18021D304.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021DAB4(__int64 a1, int *a2)
{
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

  if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 1) == 0 && (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 4) == 0
    || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 1216) + 160LL))(*(_QWORD *)(a1 + 1216), &v7) < 0 )
  {
    return 0LL;
  }
  if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x800) != 0 )
  {
    *a2 = (v9 + v7) / 2;
    v4 = v8;
  }
  else
  {
    v5 = v8 + v10;
    *a2 = v7;
    v4 = v5 / 2;
  }
  a2[1] = v4;
  return 1LL;
}
