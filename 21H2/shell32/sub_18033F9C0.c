/*
 * XREFs of sub_18033F9C0 @ 0x18033F9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034068C @ 0x18034068C (sub_18034068C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F9C0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // edi
  IUnknown *v9; // rdx
  IUnknown *v10; // rbx
  IUnknown *punk; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 96) )
  {
    punk = 0LL;
    if ( (int)sub_18034068C(a1 - 16, &punk) >= 0 )
    {
      v9 = *(IUnknown **)(a1 - 8);
      v10 = punk;
      IUnknown_SetSite(punk, v9);
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _DWORD *))v10->lpVtbl[2].AddRef)(v10, a2, a3, a4);
      IUnknown_SetSite(v10, 0LL);
    }
    sub_1800056F0((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
