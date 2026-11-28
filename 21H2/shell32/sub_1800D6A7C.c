/*
 * XREFs of sub_1800D6A7C @ 0x1800D6A7C
 * Callers:
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 *     sub_1800D6CC8 @ 0x1800D6CC8 (sub_1800D6CC8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D6A7C(__int64 a1)
{
  __int64 v2; // rcx

  *(_OWORD *)(a1 + 1168) = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a1 + 1184) = 0;
  sub_180035558((__int64 *)(a1 + 1208));
  if ( !*(_DWORD *)(a1 + 904) )
    sub_1800D6CC8(a1);
  v2 = *(_QWORD *)(a1 + 1216);
  if ( v2 && *(_DWORD *)(a1 + 1372) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  sub_1800D6B00(a1, 0LL, 0LL);
  return 0LL;
}
