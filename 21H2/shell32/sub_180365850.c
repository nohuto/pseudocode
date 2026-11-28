/*
 * XREFs of sub_180365850 @ 0x180365850
 * Callers:
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180365850(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v5 = sub_1800B8D60(a1, (__int64)L"ParseOriginalItem", (__int64)&unk_18061F258, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 0LL, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
