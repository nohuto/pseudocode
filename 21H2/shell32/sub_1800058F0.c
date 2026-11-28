/*
 * XREFs of sub_1800058F0 @ 0x1800058F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800059CC @ 0x1800059CC (sub_1800059CC.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800058F0(__int64 a1, IUnknown *a2, int a3, __int64 a4, int *a5)
{
  int v8; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  __int16 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+34h] [rbp-3Ch]
  int v16; // [rsp+38h] [rbp-38h]
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  sub_1800BA2FC();
  v12 = 15;
  v8 = 0;
  v15 = -1;
  v20 = -1;
  v13 = 0LL;
  v17 = word_18070074C;
  lpVtbl = a2->lpVtbl;
  v14 = 1;
  v16 = 1;
  v19 = 1;
  Release = lpVtbl[1].Release;
  v21 = 1;
  v18 = 0LL;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))Release)(a2, &v12)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))a2->lpVtbl[1].Release)(a2, &v17) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v8 = *a5;
  }
  *(_DWORD *)(a1 + 36) = v8;
  *(_DWORD *)(a1 + 40) = a3;
  IUnknown_Set((IUnknown **)(a1 + 568), a2);
  sub_1800059CC(a1, (unsigned int)*a5);
  return 0LL;
}
