/*
 * XREFs of sub_180552BFC @ 0x180552BFC
 * Callers:
 *     sub_1805530C0 @ 0x1805530C0 (sub_1805530C0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 *     sub_180552FB0 @ 0x180552FB0 (sub_180552FB0.c)
 */

__int64 __fastcall sub_180552BFC(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  signed int v6; // ebx
  const ITEMIDLIST **v7; // rbp
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp-28h] BYREF
  HLOCAL hMem[4]; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)sub_180552FB0(a1, &v10) >= 0 && v10 )
  {
    hMem[0] = 0LL;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v5 = sub_1800484CC(v10, 64, 8LL * v10, hMem);
      if ( hMem[0] )
      {
        v6 = 0;
        if ( v10 > 0 )
        {
          v7 = (const ITEMIDLIST **)hMem[0];
          do
            sub_180552920(a1, v6++, v7++);
          while ( v6 < v10 );
        }
        v8 = *(_QWORD *)(a1 + 80);
        if ( v8 )
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, const IID *, _QWORD, _QWORD *))(**(_QWORD **)(v8 + 104) + 80LL))(
                 *(_QWORD *)(v8 + 104),
                 *(_QWORD *)(v8 + 144),
                 (unsigned int)v10,
                 hMem[0],
                 &stru_18061F440,
                 0LL,
                 a3);
        else
          v5 = -2147418113;
        LocalFree(hMem[0]);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v5;
}
