/*
 * XREFs of sub_180247B70 @ 0x180247B70
 * Callers:
 *     sub_180003720 @ 0x180003720 (sub_180003720.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024B380 @ 0x18024B380 (sub_18024B380.c)
 */

__int64 __fastcall sub_180247B70(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  int v8; // r10d
  int v9; // r11d
  char *v10; // rdx
  __int64 v11; // rdi
  char v13[256]; // [rsp+30h] [rbp-118h] BYREF

  v7 = sub_18024B380(a5, &unk_1805F7230, 2LL);
  if ( v7 )
  {
    v10 = *(char **)(v7 + 8);
    v11 = *(_QWORD *)(v7 + 16);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL) + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL) + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    v8 = sub_180093F10(v13, 128LL, *(const char **)(v7 + 8), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL) + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    }
  }
  return (unsigned int)v8;
}
