/*
 * XREFs of InetQueryInterfaceMtuAf @ 0x1C00F5798
 * Callers:
 *     TcpComputeMssOption @ 0x1C00F6804 (TcpComputeMssOption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryInterfaceMtuAf(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-68h] BYREF
  __int128 v6; // [rsp+28h] [rbp-60h]
  __int64 v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _DWORD v9[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 0LL;
  v6 = 0LL;
  v7 = a2;
  memset(v9, 0, 48);
  v5 = *(_QWORD *)(a1 + 40);
  result = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*(_QWORD *)(a1 + 48) + 168LL))(&v5, v9);
  if ( (int)result >= 0 )
    *a3 = v9[0];
  return result;
}
