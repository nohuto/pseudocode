/*
 * XREFs of sub_1802816D0 @ 0x1802816D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_180286EC0 @ 0x180286EC0 (sub_180286EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802816D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r9
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
    if ( v6 >= 0 )
    {
      v6 = -2147418113;
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
          return (unsigned int)sub_180286EC0(*(_QWORD *)(a1 - 8), a2, a3);
      }
      else
      {
        punk = 0LL;
        v6 = sub_18027ED70(*(IUnknown **)(a1 - 8), a2, 0LL, v7, &punk);
        if ( v6 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
          v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))punk->lpVtbl[2].Release)(punk, a2, a3);
          IUnknown_SetSite(punk, 0LL);
        }
        sub_1800056F0((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)v6;
}
