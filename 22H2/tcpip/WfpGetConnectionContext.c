/*
 * XREFs of WfpGetConnectionContext @ 0x1C0123770
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C00869E0 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0086B80 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C011EE50 (GetTupleKey.c)
 *     IsICMPError @ 0x1C011FC40 (IsICMPError.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0123C70 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        _DWORD *a7,
        char a8,
        __int64 a9,
        unsigned __int8 *a10,
        int a11,
        char a12,
        unsigned int a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16,
        __int64 *a17,
        _BYTE *a18)
{
  __int64 v19; // r10
  _BYTE *v20; // rdx
  __int64 *v22; // r8
  __int64 TupleStateEntry; // rax
  BOOL v25; // r9d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // [rsp+70h] [rbp-71h] BYREF
  __int64 v28; // [rsp+78h] [rbp-69h]
  __int64 v29; // [rsp+80h] [rbp-61h]
  __int64 *v30; // [rsp+88h] [rbp-59h]
  __int64 v31; // [rsp+90h] [rbp-51h]
  _DWORD *v32; // [rsp+98h] [rbp-49h]
  __int64 v33; // [rsp+A0h] [rbp-41h]
  _OWORD Buf1[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-19h]

  v19 = (__int64)a7;
  v20 = a18;
  v22 = a17;
  v29 = a15;
  LOBYTE(TupleStateEntry) = 0;
  v27 = 0LL;
  v31 = a4;
  v32 = a7;
  v28 = a9;
  v30 = a17;
  v33 = (__int64)a18;
  v35 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  if ( a2 != 6 )
    goto LABEL_4;
  TupleStateEntry = *a1;
  if ( *a1 )
  {
    LODWORD(TupleStateEntry) = *(_DWORD *)(TupleStateEntry + 32);
    if ( (TupleStateEntry & 0x10) == 0 )
      return TupleStateEntry;
LABEL_4:
    *(_DWORD *)a17 = 0;
    if ( !a12 )
    {
      TupleStateEntry = *a1;
      if ( *a1 )
      {
        LODWORD(TupleStateEntry) = *(_DWORD *)(TupleStateEntry + 32);
        if ( (TupleStateEntry & 0x10) != 0 && (*(_DWORD *)(a9 + 136) & 0x100000) != 0 )
          *a16 = 1;
      }
    }
    if ( a3 == 2 && a2 == 1 || a3 == 23 && a2 == 58 )
    {
      v25 = 0;
      if ( !a12 )
        v25 = a10 == 0LL;
      LODWORD(TupleStateEntry) = IsICMPError(a3, a10, a9, v25, (__int64)a17);
      if ( (_DWORD)TupleStateEntry )
      {
        if ( a12 )
          WfpCheckForTupleStateOnIcmpError(a3, v28);
        TupleStateEntry = v29;
        *a16 = 1;
        *(_DWORD *)TupleStateEntry = 1;
        return TupleStateEntry;
      }
      v22 = v30;
      a4 = v31;
      v19 = (__int64)v32;
      v20 = (_BYTE *)v33;
    }
    if ( *a1 )
      LOBYTE(TupleStateEntry) = WfpAleMatchStatefulEndpoint(
                                  *a1,
                                  a3,
                                  a2,
                                  a4,
                                  a5,
                                  v19,
                                  a6,
                                  a8,
                                  v22,
                                  a11,
                                  a12,
                                  a13,
                                  v20,
                                  a14);
    else
      *a16 = 1;
    return TupleStateEntry;
  }
  if ( a12 )
  {
    GetTupleKey(a3, **(_DWORD ***)(a4 + 16), a7, 6, a5, a6, 0, (__int64)Buf1);
    TupleStateEntry = WfpAleGetTupleStateEntry(Buf1, 1LL, 0LL, &v27);
    if ( !TupleStateEntry )
    {
      if ( v27 )
        LOBYTE(TupleStateEntry) = WfpHandOffTupleStateToTemporaryAleEntry(v27, a1, a14);
    }
  }
  return TupleStateEntry;
}
