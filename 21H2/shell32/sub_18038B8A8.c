/*
 * XREFs of sub_18038B8A8 @ 0x18038B8A8
 * Callers:
 *     sub_18038B050 @ 0x18038B050 (sub_18038B050.c)
 *     sub_18038BCE8 @ 0x18038BCE8 (sub_18038BCE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BBE10 @ 0x1803BBE10 (sub_1803BBE10.c)
 */

__int64 __fastcall sub_18038B8A8(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 32;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v1 = sub_1803BBE10(0LL, &stru_18061ED18, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *, const IID *, __int64))(*(_QWORD *)v4 + 24LL))(
             v4,
             &qword_180625780,
             &stru_180634818,
             v2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v1;
}
