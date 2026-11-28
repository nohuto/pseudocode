/*
 * XREFs of IppLogRouteSelectionEvent @ 0x1C0159664
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     IppAddressFromNextHop @ 0x1C0097C40 (IppAddressFromNextHop.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C01584F4 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x1C015BE80 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v10; // rax
  int v11; // edi
  int v12; // r15d
  __int16 v13; // r14
  __int64 v14; // rbx
  __int64 result; // rax
  int v16; // ebx
  __int128 *Hop; // rax
  int v18; // r11d
  __int128 *v19; // rax
  int v20; // r11d
  UCHAR v21; // al
  __int64 v22; // r11
  __int64 v23; // rdx
  char v24; // r9
  char v25; // r10
  int v26; // [rsp+C0h] [rbp-80h] BYREF
  int v27; // [rsp+C4h] [rbp-7Ch] BYREF
  int v28; // [rsp+C8h] [rbp-78h] BYREF
  int v29; // [rsp+CCh] [rbp-74h] BYREF
  int v30; // [rsp+D0h] [rbp-70h] BYREF
  int v31; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v32; // [rsp+D8h] [rbp-68h]
  _DWORD *v33; // [rsp+E0h] [rbp-60h]
  _BYTE v34[128]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v35[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v36[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE v37[128]; // [rsp+270h] [rbp+130h] BYREF
  _BYTE v38[128]; // [rsp+2F0h] [rbp+1B0h] BYREF

  v32 = a3;
  v33 = (_DWORD *)a1;
  memset(v37, 0, sizeof(v37));
  memset(v35, 0, sizeof(v35));
  memset(v36, 0, sizeof(v36));
  memset(v34, 0, sizeof(v34));
  memset(v38, 0, sizeof(v38));
  v10 = *(_QWORD *)(a1 + 40);
  LOBYTE(v11) = 0;
  v31 = 0;
  v29 = 0;
  v12 = 0;
  v13 = *(_WORD *)(v10 + 28);
  v30 = 0;
  v27 = 0;
  v28 = 0;
  v26 = 0;
  INETADDR_SETSOCKADDR(v13, (__int64)v38, a2, scopeid_unspecified.Value, 0);
  v14 = v32;
  result = IppGetAddressesFromRoute(v32, &v30, (__int64)v37, &v27, (__int64)v35, &v31);
  if ( a4 )
  {
    result = IppGetAddressesFromRoute(v14, &v28, (__int64)v36, &v26, (__int64)v34, &v29);
    v12 = v26;
  }
  if ( a5 )
  {
    v16 = SOCKADDR_SIZE(v13);
    Hop = (__int128 *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v13, (__int64)v35, Hop, v18, 0);
  }
  else
  {
    v16 = v27;
  }
  if ( a6 )
  {
    v12 = SOCKADDR_SIZE(v13);
    v19 = (__int128 *)IppAddressFromNextHop(a6);
    result = INETADDR_SETSOCKADDR(v13, (__int64)v34, v19, v20, 0);
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C45 & 2) != 0 )
  {
    if ( a4 )
      v11 = *(_DWORD *)(*(_QWORD *)(a4 + 48) + 8LL);
    v21 = SOCKADDR_SIZE(v13);
    return McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v23,
             v21,
             *v33,
             v21,
             (__int64)v38,
             v31,
             v30,
             (__int64)v37,
             v16,
             (__int64)v35,
             *(_DWORD *)(v23 + 8),
             *(_DWORD *)(v23 + 416),
             *(_DWORD *)(v22 + 108),
             v29,
             v28,
             (__int64)v36,
             v12,
             (__int64)v34,
             v11,
             v24,
             v25,
             a7);
  }
  return result;
}
