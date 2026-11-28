/*
 * XREFs of sub_18035FB80 @ 0x18035FB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800F420C @ 0x1800F420C (sub_1800F420C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033EB58 @ 0x18033EB58 (sub_18033EB58.c)
 *     sub_180361184 @ 0x180361184 (sub_180361184.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035FB80(__int64 a1, __int64 *a2, _DWORD *a3, char a4)
{
  unsigned int v8; // esi
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+24h] [rbp-44h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF

  v8 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*(_QWORD *)(a1 + 48)
    || !(unsigned int)sub_1800F420C()
    || (unsigned int)sub_18008A1F8(0LL, *(_WORD **)(a1 + 48), v10, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
    *a3 = 1;
  v18 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v16 = 64;
    v17 = 0;
    sub_18033EB58(&v18, &v17, &v16);
  }
  v11 = sub_180361184(a1, *(_QWORD *)(a1 + 48), v8);
  sub_18001757C(&v18);
  if ( v11 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v12 = *(_DWORD *)(a1 + 104) | 0x10u;
    v13 = *(_QWORD *)(a1 + 48);
    v14 = *a2;
    if ( v13 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v14 + 64))(a2, v13, v12);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v14 + 56))(
                             a2,
                             *(_QWORD *)(a1 + 16),
                             v12);
  }
  return v11;
}
