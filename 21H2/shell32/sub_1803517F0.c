/*
 * XREFs of sub_1803517F0 @ 0x1803517F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803517F0(__int64 a1)
{
  int v2; // ebx
  __int64 *v3; // rsi
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+24h] [rbp-44h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16));
  if ( v2 >= 0 )
  {
    v3 = (__int64 *)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
      sub_1800C4E80(v4);
    v5 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 16) + 96LL))(*(_QWORD *)(a1 + 16), &v8);
    if ( v2 < 0 )
      goto LABEL_8;
    do
    {
      if ( v5 >= v8 )
        break;
      v9 = 0;
      ++v5;
      v2 = sub_1800616FC((__int64 *)(a1 + 24), &v9);
    }
    while ( v2 >= 0 );
    if ( v2 < 0 )
    {
LABEL_8:
      v6 = *(_QWORD *)(a1 + 16);
      v11 = 0LL;
      v10 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 48LL))(v6, &v10);
      if ( *v3 )
        sub_1800C4E80(*v3);
    }
  }
  return (unsigned int)v2;
}
