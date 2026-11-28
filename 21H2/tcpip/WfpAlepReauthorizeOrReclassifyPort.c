/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1C008FF14
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C005696C (InetInspectSocketPropertyValue.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008FB20 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C01389E0 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C002AA9C (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0138CF0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 v9; // si
  unsigned __int16 *v10; // r11
  char v11; // dl
  __int64 v12; // r8
  int v13; // r9d
  int v14; // r10d
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  __int64 *v19; // rax
  unsigned int **v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rax
  __int64 v24; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v25[2]; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v26[2]; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-11h]
  __int64 v28; // [rsp+D8h] [rbp-1h]

  LOBYTE(v24) = 0;
  *(_OWORD *)v25 = 0LL;
  if ( a2 == 2 )
  {
    v9 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v10 = (unsigned __int16 *)&unk_1C01C9F90;
      if ( !a3 )
      {
LABEL_4:
        v11 = 0;
        LOBYTE(v12) = 0;
        v13 = 0;
        v14 = 0;
LABEL_5:
        v28 = 0LL;
        *(_OWORD *)v26 = 0LL;
        LODWORD(v26[0]) = 4097;
        v27 = 0LL;
        if ( a5 )
          v15 = *(_QWORD *)(a5 + 232);
        else
          v15 = 0LL;
        v16 = WfpAlepAuthorizeOrClassifyPort(
                SpinLock,
                v9,
                *((_WORD *)SpinLock + 20),
                v10,
                a3,
                v25,
                a4,
                v11,
                v12,
                v13,
                v14,
                a5,
                a6 == 0,
                a6,
                0,
                0,
                v15,
                &v24,
                v26);
        v17 = v16;
        if ( (_BYTE)v24 )
        {
          return 259;
        }
        else if ( v16 < 0 && a5 )
        {
          v23 = *(volatile signed __int32 **)(a5 + 56);
          if ( v23 )
            _InterlockedIncrement(v23);
        }
        return v17;
      }
      v20 = *(unsigned int ***)(a3 + 16);
      LODWORD(v25[0]) = 3;
      LODWORD(v25[1]) = _byteswap_ulong(**v20);
LABEL_14:
      v21 = *(_QWORD *)(a3 + 8);
      v11 = *(_BYTE *)(a3 + 24);
      v22 = *(_QWORD *)(v21 + 48);
      v12 = *(_QWORD *)(v21 + 16);
      v14 = *(_DWORD *)(v22 + 24);
      v13 = *(_DWORD *)(v22 + 20);
      goto LABEL_5;
    }
  }
  else
  {
    v9 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v10 = (unsigned __int16 *)&unk_1C01C9FB6;
      if ( !a3 )
        goto LABEL_4;
      v19 = *(__int64 **)(a3 + 16);
      LODWORD(v25[0]) = 11;
      v25[1] = *v19;
      goto LABEL_14;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}
