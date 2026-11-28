/*
 * XREFs of sub_18033F850 @ 0x18033F850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034068C @ 0x18034068C (sub_18034068C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F850(__int64 a1)
{
  int v2; // edi
  IUnknown *v3; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    punk = 0LL;
    v2 = sub_18034068C(a1 - 24, &punk);
    if ( v2 >= 0 )
    {
      v3 = punk;
      IUnknown_SetSite(punk, *(IUnknown **)(a1 - 16));
      v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))v3->lpVtbl[2].Release)(v3, *(_QWORD *)(a1 + 40), 0LL);
      IUnknown_SetSite(v3, 0LL);
    }
    sub_1800056F0((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
