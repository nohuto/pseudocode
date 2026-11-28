/*
 * XREFs of sub_18001A858 @ 0x18001A858
 * Callers:
 *     sub_180030860 @ 0x180030860 (sub_180030860.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_18001A858(unsigned int a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v8);
    v6 = v8;
    if ( v5 )
      break;
    ++v4;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v6 = v8;
    }
  }
  while ( v4 <= a1 );
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v4 > a1;
}
