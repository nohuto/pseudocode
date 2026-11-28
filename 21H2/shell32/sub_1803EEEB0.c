/*
 * XREFs of sub_1803EEEB0 @ 0x1803EEEB0
 * Callers:
 *     sub_18015B460 @ 0x18015B460 (sub_18015B460.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 */

__int64 __fastcall sub_1803EEEB0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **), int a3)
{
  int v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &stru_180620708, &punk);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 48), punk);
    ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, a1 + 56);
    *(_DWORD *)(a1 + 188) = a3;
    v5 = sub_1803F0784(a1 - 48);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
