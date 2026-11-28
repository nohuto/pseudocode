/*
 * XREFs of sub_18001EEB0 @ 0x18001EEB0
 * Callers:
 *     sub_180153E80 @ 0x180153E80 (sub_180153E80.c)
 *     sub_18033C6C0 @ 0x18033C6C0 (sub_18033C6C0.c)
 *     sub_1803518F0 @ 0x1803518F0 (sub_1803518F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001EEB0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **), int a3)
{
  int v5; // ebx
  IUnknown *v6; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &stru_180620708, &punk);
  if ( v5 >= 0 )
  {
    v6 = punk;
    *(_DWORD *)(a1 + 72) = a3;
    IUnknown_Set((IUnknown **)(a1 + 24), v6);
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), a1 + 184);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
