/*
 * XREFs of WfpOptionalGetCachedTupleContext @ 0x1C01255A4
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x1C0088058 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C01205C0 (GetTupleKey.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C0120648 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     WfpGetTuplePacketHash @ 0x1C0125320 (WfpGetTuplePacketHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C013DE78 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpOptionalGetCachedTupleContext(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int a9,
        int a10)
{
  __int64 v12; // r11
  __int64 TupleStateEntry; // rax
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  _OWORD Buf1[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  GetTupleKey(a3, a6, a7, a2, a4, a5, a10, (__int64)Buf1);
  WfpGetTuplePacketHash(v12, a2, a9, &v16);
  TupleStateEntry = WfpAleGetTupleStateEntry(
                      Buf1,
                      (unsigned int)(a10 != 0) + 2,
                      (__int64)&v16,
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v17);
  v14 = v17;
  if ( !TupleStateEntry && v17 )
    HandOffAuthFwIpsecStateToAleEntry(v17, a1);
  return WfpAleDestroyTupleEntry(v14);
}
