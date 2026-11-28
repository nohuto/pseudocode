/*
 * XREFs of InetQueryAncillaryDataAf @ 0x1C00A4B40
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0075E80 (UdpCreateMessageIndication.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00A4A78 (InetAllocateAndQueryAncillaryDataAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v5; // eax
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v9 = 0;
  v7[0] = *(_QWORD *)(a1 + 40);
  v7[1] = a2;
  v7[2] = a3;
  v5 = *a5;
  v10 = a4;
  v8 = v5;
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 40LL))(v7);
  if ( (int)result >= 0 )
    *a5 = v8;
  return result;
}
