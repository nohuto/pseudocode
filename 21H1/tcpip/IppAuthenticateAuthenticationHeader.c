/*
 * XREFs of IppAuthenticateAuthenticationHeader @ 0x1C017A7D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

void __fastcall IppAuthenticateAuthenticationHeader(__int64 a1, struct _NET_BUFFER *a2, _BYTE *a3)
{
  _BYTE *DataBuffer; // rax
  int v6; // edx
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  Storage = 0LL;
  v8 = 0;
  DataBuffer = NdisGetDataBuffer(a2, 0xCu, &Storage, 1u, 0);
  v6 = (unsigned __int8)DataBuffer[1];
  *a3 = *DataBuffer;
  NetioAdvanceNetBuffer(a2, 4 * v6 + 8);
}
