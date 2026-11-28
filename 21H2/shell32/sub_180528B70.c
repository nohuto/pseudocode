/*
 * XREFs of sub_180528B70 @ 0x180528B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805284FC @ 0x1805284FC (sub_1805284FC.c)
 */

__int64 __fastcall sub_180528B70(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD *); // rbx
  unsigned int v6; // edi
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_1805284FC(&v8);
  v5 = v8;
  if ( v8 )
  {
    v6 = (**v8)(v8, a2, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
