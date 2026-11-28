/*
 * XREFs of sub_18014F4CC @ 0x18014F4CC
 * Callers:
 *     sub_18014F6B4 @ 0x18014F6B4 (sub_18014F6B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18014ECEC @ 0x18014ECEC (sub_18014ECEC.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014F4CC(volatile signed __int64 *a1)
{
  volatile signed __int64 *v1; // r15
  __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // al
  signed __int64 v8; // r8
  signed __int64 v9; // rax
  __int64 v10; // rbx
  signed __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  signed __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1;
  v3 = *((_QWORD *)a1 + 1);
  v11 = v3;
  if ( v3 >= 0 )
  {
    v5 = (unsigned __int64)sub_180114470(0x20uLL);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      *(_DWORD *)(v5 + 24) = v3;
      *(_QWORD *)(v5 + 8) = off_1805CF3F8;
      *(_QWORD *)v5 = off_1805CF3D8;
      *(_QWORD *)(v5 + 16) = v6;
      *(_DWORD *)(v5 + 28) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    v12 = v5;
    if ( v5 )
    {
      v7 = sub_18014ECEC(v1, &v11, (v5 >> 1) | 0x8000000000000000uLL, 4, 0);
      while ( 1 )
      {
        if ( v7 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 1u);
          return v12 + 8;
        }
        v9 = v11;
        if ( v11 < 0 )
          break;
        _InterlockedExchange((volatile __int32 *)(v5 + 24), v11);
        v7 = sub_18014ECEC(v1, &v11, v8, 4, 0);
        v5 = v12;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v11 + 24), 1u);
      v10 = 2 * v9 + 8;
      sub_18014F8B4(&v12);
      return v10;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v3 + 24), 1u);
    return 2 * v3 + 8;
  }
}
