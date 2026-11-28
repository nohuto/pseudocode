/*
 * XREFs of sub_1804B21C8 @ 0x1804B21C8
 * Callers:
 *     sub_1804B2278 @ 0x1804B2278 (sub_1804B2278.c)
 *     sub_1804B2338 @ 0x1804B2338 (sub_1804B2338.c)
 *     sub_1804B764C @ 0x1804B764C (sub_1804B764C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B21C8(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ecx

  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    v4 = *(_QWORD **)(a1 + 16);
    if ( v4 )
      goto LABEL_7;
    v4 = sub_180049F60(8);
    *(_QWORD *)(a1 + 16) = v4;
  }
  else
  {
    v4 = *(_QWORD **)(a1 + 24);
    if ( v4 )
      goto LABEL_7;
    v4 = sub_180049F60(8);
    *(_QWORD *)(a1 + 24) = v4;
  }
  if ( !v4 )
    return (unsigned int)-2147024882;
LABEL_7:
  v5 = sub_18003EE20((__int64)v4, 0x7FFFFFFF, a2);
  v6 = -2147024882;
  if ( v5 != -1 )
    return 0;
  return v6;
}
