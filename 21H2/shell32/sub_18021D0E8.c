/*
 * XREFs of sub_18021D0E8 @ 0x18021D0E8
 * Callers:
 *     sub_180208070 @ 0x180208070 (sub_180208070.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021A5C8 @ 0x18021A5C8 (sub_18021A5C8.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18021D0E8(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // rdi
  unsigned int i; // ebx
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  memset(a2, 0, 0x60uLL);
  v7 = 0LL;
  v10 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 80LL))(
         *(_QWORD *)(a1 + 1304),
         &stru_180622208,
         &v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v9);
    for ( i = 0; i < v9; ++i )
    {
      if ( i >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, i, (__int64)a2 + 24 * v7) >= 0 )
        v7 = (unsigned int)(v7 + 1);
    }
  }
  *a4 = v7;
  sub_1800056F0(&v10);
}
