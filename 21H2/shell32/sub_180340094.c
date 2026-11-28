/*
 * XREFs of sub_180340094 @ 0x180340094
 * Callers:
 *     sub_18033FB20 @ 0x18033FB20 (sub_18033FB20.c)
 *     sub_18033FDB0 @ 0x18033FDB0 (sub_18033FDB0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18010379C @ 0x18010379C (sub_18010379C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180340094(__int64 a1, __int64 a2, unsigned int a3, int *a4, IUnknown **a5)
{
  int v9; // edi
  int v10; // ecx
  _WORD *v11; // rbx
  __int64 v12; // rax
  IUnknown *v13; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = -2147467259;
  punk = 0LL;
  v10 = 1;
  v16 = 1;
  v11 = *(_WORD **)(a1 + 88);
  do
  {
    if ( v9 == -2147483638 || !*v11 )
      break;
    sub_1800593E8(&punk, 0LL);
    if ( (int)sub_18010379C((__int64)v11, (__int64)&stru_18061F7A8, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
      v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, int *))punk->lpVtbl[2].AddRef)(punk, a2, a3, &v16);
      IUnknown_SetSite(punk, 0LL);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v11 += v12 + 1;
    v10 = v16;
  }
  while ( (v16 & 3) != 0 );
  if ( v9 >= 0 )
  {
    if ( (v10 & 3) != 0 )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( a5 )
      {
        v13 = punk;
        punk = 0LL;
        *a5 = v13;
      }
      if ( a4 )
        *a4 = v10;
    }
  }
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v9;
}
