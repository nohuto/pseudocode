/*
 * XREFs of sub_18006A300 @ 0x18006A300
 * Callers:
 *     sub_1800B44C4 @ 0x1800B44C4 (sub_1800B44C4.c)
 * Callees:
 *     sub_1800663B8 @ 0x1800663B8 (sub_1800663B8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805438F4 @ 0x1805438F4 (sub_1805438F4.c)
 */

__int64 __fastcall sub_18006A300(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  int v6; // ecx
  int v7; // ebx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v5 = a3;
  v7 = sub_1800663B8(0LL, a2, a3, &v11);
  if ( v7 >= 0 )
    v7 = sub_1805438F4(v6, v11, v5, v8, a4);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
