/*
 * XREFs of sub_1802B6810 @ 0x1802B6810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B6ABC @ 0x1802B6ABC (sub_1802B6ABC.c)
 */

__int64 __fastcall sub_1802B6810(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = -2147418113;
  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_1802B6ABC(2147549183LL);
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v8 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = a2;
      sub_18001757C(&v8);
    }
    *a3 = 489438027;
  }
  return v6;
}
