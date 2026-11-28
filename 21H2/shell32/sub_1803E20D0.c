/*
 * XREFs of sub_1803E20D0 @ 0x1803E20D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2BB0 @ 0x1803E2BB0 (sub_1803E2BB0.c)
 *     sub_1803E2D84 @ 0x1803E2D84 (sub_1803E2D84.c)
 *     sub_1803E2E44 @ 0x1803E2E44 (sub_1803E2E44.c)
 */

__int64 __fastcall sub_1803E20D0(__int64 a1, int a2, int a3, int a4, char a5, __int64 a6, __int64 a7, IUnknown **a8)
{
  int v12; // ebx

  *a8 = 0LL;
  v12 = sub_1803E2BB0(a1, a2, a3, a4, a7, (__int64)a8);
  if ( v12 < 0 )
  {
    if ( (a5 & 1) != 0 || (unsigned int)sub_1803E2E44(a1) )
    {
      return (unsigned int)((unsigned int)sub_1803E2E44(a1) != 0 ? -2147467259 : -2147024894);
    }
    else
    {
      v12 = sub_1803E2D84(a1, a2, a4, a6, a7, (__int64)a8);
      if ( v12 >= 0 && (a4 & 3) == 0 && (a5 & 2) == 0 )
      {
        v12 = sub_1803E23A0(a1, a2, a3, a4, *a8);
        if ( v12 < 0 )
        {
          ((void (__fastcall *)(IUnknown *))(*a8)->lpVtbl->Release)(*a8);
          *a8 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v12;
}
