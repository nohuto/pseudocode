/*
 * XREFs of sub_1801F6154 @ 0x1801F6154
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801F5544 @ 0x1801F5544 (sub_1801F5544.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F2000 @ 0x1801F2000 (sub_1801F2000.c)
 */

__int64 __fastcall sub_1801F6154(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  bool v5; // di
  unsigned int v6; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    v4 = *a1;
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, VARIANTARG *, _QWORD))(v4 + 24))(a1, 1LL, &pvarg, 0LL);
    if ( v6 )
      break;
    if ( pvarg.vt == 8 )
    {
      v6 = sub_1801F2000(pvarg.llVal, a2);
      v5 = v6 == -2147024891;
    }
    else
    {
      v6 = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v5 );
  return v6;
}
