/*
 * XREFs of sub_1800098E0 @ 0x1800098E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009978 @ 0x180009978 (sub_180009978.c)
 *     sub_180009A70 @ 0x180009A70 (sub_180009A70.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800098E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)sub_180009A70() != 1 )
    return 2147549183LL;
  v8 = 0LL;
  sub_180018090(&v8);
  v6 = sub_180009978(a1, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, __int64))(*(_QWORD *)v8 + 32LL))(
           v8,
           a2,
           &xmmword_180702BD0,
           6LL,
           a3);
  sub_180018090(&v8);
  return (unsigned int)v6;
}
