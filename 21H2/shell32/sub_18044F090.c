/*
 * XREFs of sub_18044F090 @ 0x18044F090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044F090(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // ecx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h]
  unsigned int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+2Ch] [rbp-2Ch]

  *(_QWORD *)a3 = 0LL;
  v11 = 0;
  v13 = 0;
  *(_DWORD *)(a3 + 8) = -1;
  v5 = *(_QWORD *)(a1 + 840);
  v12 = -1;
  v10 = 16;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 976LL))(v5, a2, &v10);
  if ( v6 >= 0 )
  {
    v7 = v12;
    if ( (v11 & 1) != 0 )
      v7 = ++v12;
    if ( v7 < 0 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v8 = sub_1800BFC64(*(_QWORD *)(a1 + 840));
      if ( v12 != v8 )
      {
        v6 = sub_1800C2C04(a1 - 72, v12, (_QWORD *)a3);
        if ( v6 >= 0 )
          *(_DWORD *)(a3 + 8) = v12;
      }
    }
  }
  return (unsigned int)v6;
}
