/*
 * XREFs of sub_180533958 @ 0x180533958
 * Callers:
 *     sub_180533C30 @ 0x180533C30 (sub_180533C30.c)
 * Callees:
 *     sub_1800276CC @ 0x1800276CC (sub_1800276CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F2D8 @ 0x18020F2D8 (sub_18020F2D8.c)
 *     sub_180533804 @ 0x180533804 (sub_180533804.c)
 *     sub_1805338A0 @ 0x1805338A0 (sub_1805338A0.c)
 */

__int64 __fastcall sub_180533958(IUnknown *a1)
{
  unsigned int v2; // ebx
  IUnknown *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_1800276CC(a1, 1, &v4) < 0 )
  {
    if ( (unsigned int)sub_18020F2D8((__int64)a1) )
    {
      return 18;
    }
    else
    {
      v2 = sub_1805338A0((__int64)a1);
      if ( v2 == 9 )
        return (unsigned int)sub_180533804(a1);
    }
  }
  else
  {
    v2 = sub_1805338A0((__int64)v4);
    if ( v2 == 9 )
      v2 = 20;
    ((void (*)(void))v4->lpVtbl->Release)();
  }
  return v2;
}
