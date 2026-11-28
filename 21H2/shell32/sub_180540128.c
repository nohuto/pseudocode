/*
 * XREFs of sub_180540128 @ 0x180540128
 * Callers:
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 * Callees:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180540128(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, &unk_180660A98, &pvar);
  if ( v4 >= 0 )
  {
    v4 = sub_180017914(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
