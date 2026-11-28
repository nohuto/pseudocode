/*
 * XREFs of InetFindAndReferenceNlInterfaceAf @ 0x1C00F56F0
 * Callers:
 *     InetHandleSockOptSioWakeIf @ 0x1C01BA708 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceNlInterfaceAf(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]

  v3 = *(_QWORD *)(a1 + 40);
  v9 = 0LL;
  v11 = 0;
  v8[0] = v3;
  v4 = *(_QWORD *)(a1 + 48);
  v8[1] = a2;
  v10 = a3;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(v4 + 200))(v8);
  v6 = *((_QWORD *)&v9 + 1);
  if ( v5 < 0 )
    return 0LL;
  return v6;
}
