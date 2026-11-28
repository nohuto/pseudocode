/*
 * XREFs of sub_180269098 @ 0x180269098
 * Callers:
 *     sub_180270E54 @ 0x180270E54 (sub_180270E54.c)
 *     sub_1802801B4 @ 0x1802801B4 (sub_1802801B4.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180269098(IUnknown *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = sub_180030C8C(a1, (__int64)a2, &punk);
  if ( v4 >= 0 )
  {
    v4 = sub_1800D87AC(punk, v3, 0LL, &v6);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD *))v6->lpVtbl[2].Release)(v6, 0LL, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
