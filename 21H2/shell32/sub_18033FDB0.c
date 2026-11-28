/*
 * XREFs of sub_18033FDB0 @ 0x18033FDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180340094 @ 0x180340094 (sub_180340094.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033FDB0(__int64 a1, __int64 a2)
{
  int v4; // edi
  IUnknown *v5; // rdx
  IUnknown *v6; // rbx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  punk = 0LL;
  v4 = sub_180340094((int)a1 - 16, a2, 1, 0, (__int64)&punk);
  if ( v4 >= 0 )
  {
    v5 = *(IUnknown **)(a1 - 8);
    v6 = punk;
    IUnknown_SetSite(punk, v5);
    v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))v6->lpVtbl[2].Release)(v6, a2, 0LL);
    IUnknown_SetSite(v6, 0LL);
  }
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v4;
}
