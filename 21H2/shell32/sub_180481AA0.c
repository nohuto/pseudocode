/*
 * XREFs of sub_180481AA0 @ 0x180481AA0
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180481CFC @ 0x180481CFC (sub_180481CFC.c)
 *     sub_1804834C0 @ 0x1804834C0 (sub_1804834C0.c)
 */

__int64 __fastcall sub_180481AA0(__int64 a1, __int64 a2)
{
  int i; // ebx
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-28h] BYREF

  LODWORD(v7) = 1;
  i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 72LL))(
        *(_QWORD *)(a1 + 128),
        0LL,
        0LL,
        1LL);
  if ( i >= 0 )
  {
    v5 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9); i >= 0; ++v5 )
    {
      if ( (int)v5 >= v9 )
        break;
      i = sub_1804834C0(a1);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v5, v10);
        if ( i >= 0 )
          sub_180481CFC(a1, *(_QWORD *)(a1 + 128), v10, a2, v7);
      }
    }
    (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
  }
  return (unsigned int)i;
}
