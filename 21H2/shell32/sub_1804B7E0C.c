/*
 * XREFs of sub_1804B7E0C @ 0x1804B7E0C
 * Callers:
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 *     sub_1804B8300 @ 0x1804B8300 (sub_1804B8300.c)
 */

__int64 __fastcall sub_1804B7E0C(__int64 a1, PROPVARIANT *a2, int a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
  LARGE_INTEGER hVal; // rdx
  __int64 v9; // rax

  result = 0LL;
  if ( a2->vt )
  {
    result = sub_1804B7B78(a1, *(__int64 **)a1);
    if ( (int)result >= 0 )
    {
      result = sub_1804B8300(a2);
      if ( (int)result >= 0 )
      {
        v7 = *(__int64 **)(a1 + 8);
        hVal = a2->hVal;
        v9 = *v7;
        if ( a3 )
          return (*(__int64 (__fastcall **)(__int64 *, LARGE_INTEGER))(v9 + 64))(v7, hVal);
        else
          return (*(__int64 (__fastcall **)(__int64 *, LARGE_INTEGER))(v9 + 224))(v7, hVal);
      }
    }
  }
  return result;
}
