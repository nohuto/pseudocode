/*
 * XREFs of sub_18043C730 @ 0x18043C730
 * Callers:
 *     sub_18043C7E8 @ 0x18043C7E8 (sub_18043C7E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18043C730(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rsi
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 592) )
  {
    v3 = 0LL;
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 416) + 96LL))(
             *(_QWORD *)(a1 + 416),
             *(_QWORD *)(v3 + *(_QWORD *)(a1 + 584)),
             0LL,
             v4) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
          *(_QWORD *)(a1 + 416),
          *(_QWORD *)(v3 + *(_QWORD *)(a1 + 584)),
          0LL,
          0LL,
          0LL);
      ++v1;
      v3 += 40LL;
    }
    while ( v1 < *(_QWORD *)(a1 + 592) );
  }
}
