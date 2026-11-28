/*
 * XREFs of sub_180208230 @ 0x180208230
 * Callers:
 *     sub_180212030 @ 0x180212030 (sub_180212030.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180208230(__int64 a1)
{
  HWND v2; // rcx
  unsigned int i; // ebx
  HWND v4; // rcx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 + 240);
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, 0LL);
  v6 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 904) + 120LL))(
         *(_QWORD *)(a1 + 904),
         1LL,
         &stru_180618118,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
    for ( i = 0; (int)i < v5; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, i, v7) >= 0 )
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**(_QWORD **)(a1 + 816) + 288LL))(
          *(_QWORD *)(a1 + 816),
          v7,
          1LL);
    }
  }
  v4 = *(HWND *)(a1 + 240);
  if ( v4 )
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
  sub_1800056F0(&v6);
}
