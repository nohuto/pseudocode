/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C0104020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C00FC6E4 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     McTemplateK0pqhhhq_EtwWriteTransfer @ 0x1C0100DE4 (McTemplateK0pqhhhq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(unsigned __int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  bool v7; // zf
  unsigned __int16 v8; // r12
  __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // r15
  _QWORD *v12; // rdx
  unsigned int v13; // ebx
  unsigned __int8 *v14; // r8
  __int64 v16; // rcx
  _DWORD *v17; // rax
  __int128 v18; // xmm0
  int v19; // [rsp+20h] [rbp-49h]
  char v20; // [rsp+50h] [rbp-19h]
  unsigned __int16 v21; // [rsp+52h] [rbp-17h]
  int v22; // [rsp+54h] [rbp-15h] BYREF
  unsigned __int8 *v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+60h] [rbp-9h] BYREF
  __int16 v25; // [rsp+64h] [rbp-5h]
  unsigned __int128 v26; // [rsp+68h] [rbp-1h] BYREF

  v23 = a3;
  v24 = 0;
  v25 = 0;
  v22 = 0;
  v21 = 0;
  v7 = (*(_BYTE *)(a2 + 32) & 4) == 0;
  v8 = 0;
  v20 = *(_BYTE *)(a2 + 32) & 4;
  v26 = 0LL;
  if ( v7 )
  {
    v9 = *(_WORD *)(a1 + 112);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  v13 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), (__int64)&v24, &v26);
  if ( !v13 )
  {
    if ( BYTE5(v26) )
    {
      if ( (unsigned __int8)NetioNcmPatternCoalescingRequired(DWORD2(v26)) )
      {
        if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v12)
          || (NetioNcmQueryRtcPortRange(&v22, 6LL), v21 = __ROR2__(v22, 8), v8 = HIWORD(v22) + v21 - 1, v21 > v11)
          || v11 > v8 )
        {
          v14 = v23;
          *v23 = 1;
          *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
          if ( v20 )
          {
            *(_WORD *)a4 = *(_WORD *)(a2 + 48);
            if ( *(_WORD *)(a2 + 48) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 52);
              goto LABEL_8;
            }
            v18 = *(_OWORD *)(a2 + 52);
          }
          else
          {
            *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v12 = *(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL);
            v17 = (_DWORD *)*v12;
            if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *v17;
              goto LABEL_8;
            }
            v18 = *(_OWORD *)v17;
          }
          *(_OWORD *)(a4 + 4) = v18;
          goto LABEL_8;
        }
        v13 = -1073741269;
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      v13 = -1073741637;
    }
  }
  v14 = v23;
LABEL_8:
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0207DE3 & 1) != 0 )
  {
    v19 = *v14;
    v26 = a1;
    McTemplateK0pqhhhq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v12,
      (const GUID *)&v26,
      a1,
      v19,
      v11,
      v21,
      v8,
      v13);
  }
  return v13;
}
