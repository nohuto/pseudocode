/*
 * XREFs of TcpComputeMssOption @ 0x1C00F67B4
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C0035CB8 (TcpGetTcbConnectionObject.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C00F8D28 (TcpGetSynTcbConnectionObject.c)
 *     TcpOptionsForSynSend @ 0x1C00FF788 (TcpOptionsForSynSend.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C007B740 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     InetQueryInterfaceMtuAf @ 0x1C00F5748 (InetQueryInterfaceMtuAf.c)
 */

__int64 __fastcall TcpComputeMssOption(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  int v8; // ebx
  int v9[4]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v10[18]; // [rsp+40h] [rbp-A8h] BYREF

  v9[0] = 0;
  if ( !a4 )
    return 0LL;
  if ( a5 )
  {
    memset(v10, 0, 0x88uLL);
    if ( (int)InetQueryPathInfoAf(a1, a3, 0LL, (__int64)v10, 0LL) < 0 )
    {
      v8 = 1240;
      if ( *(_WORD *)(a1 + 24) != 23 )
        v8 = 556;
    }
    else
    {
      v8 = v10[2];
    }
    if ( v10[14] )
      (*(void (**)(void))(*(_QWORD *)(a1 + 48) + 128LL))();
  }
  else if ( (int)InetQueryInterfaceMtuAf(a1, a2, v9) >= 0 )
  {
    v8 = v9[0];
  }
  else
  {
    v8 = 1240;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v8 = 556;
  }
  return (unsigned int)(v8 - 20);
}
