/*
 * XREFs of sub_1800030AC @ 0x1800030AC
 * Callers:
 *     sub_180003034 @ 0x180003034 (sub_180003034.c)
 *     sub_18022388C @ 0x18022388C (sub_18022388C.c)
 *     sub_18023C588 @ 0x18023C588 (sub_18023C588.c)
 *     sub_1802801B4 @ 0x1802801B4 (sub_1802801B4.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 *     sub_180282120 @ 0x180282120 (sub_180282120.c)
 *     sub_180284254 @ 0x180284254 (sub_180284254.c)
 *     sub_1802850EC @ 0x1802850EC (sub_1802850EC.c)
 *     sub_180286AF0 @ 0x180286AF0 (sub_180286AF0.c)
 *     sub_180359BD4 @ 0x180359BD4 (sub_180359BD4.c)
 *     sub_18035AE50 @ 0x18035AE50 (sub_18035AE50.c)
 *     sub_18035B8F8 @ 0x18035B8F8 (sub_18035B8F8.c)
 *     sub_1803C0770 @ 0x1803C0770 (sub_1803C0770.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800030AC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
