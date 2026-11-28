/*
 * XREFs of sub_180082AD4 @ 0x180082AD4
 * Callers:
 *     sub_180082E58 @ 0x180082E58 (sub_180082E58.c)
 *     sub_1802AE060 @ 0x1802AE060 (sub_1802AE060.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180082C58 @ 0x180082C58 (sub_180082C58.c)
 */

__int64 __fastcall sub_180082AD4(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 result; // rax
  _DWORD *v10; // rcx
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  __int64 v14; // [rsp+68h] [rbp-10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = a1;
  result = sub_180082B8C(a1, sub_180110FD0);
  v10 = *(_DWORD **)(result + 8);
  if ( *v10 > 5u )
  {
    LODWORD(v15) = a6;
    v12 = a5;
    LODWORD(v11) = a4;
    v13 = a3;
    v14 = a2;
    return sub_180082C58(
             (int)v10,
             (int)&dword_18063EA08,
             (__int64)&v14,
             (__int64)&v13,
             (__int64)&v11,
             (__int64)&v12,
             (__int64)&v15);
  }
  return result;
}
