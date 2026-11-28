/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C0102900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C00FAFC4 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     McTemplateK0pqhhhq_EtwWriteTransfer @ 0x1C00FF6C4 (McTemplateK0pqhhhq_EtwWriteTransfer.c)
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
  __int64 v17; // r8
  _DWORD *v18; // rax
  __int128 v19; // xmm0
  int v20; // [rsp+20h] [rbp-49h]
  char v21; // [rsp+50h] [rbp-19h]
  unsigned __int16 v22; // [rsp+52h] [rbp-17h]
  int v23; // [rsp+54h] [rbp-15h] BYREF
  unsigned __int8 *v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h] BYREF
  __int16 v26; // [rsp+64h] [rbp-5h]
  unsigned __int128 v27; // [rsp+68h] [rbp-1h] BYREF

  v24 = a3;
  v25 = 0;
  v26 = 0;
  v23 = 0;
  v22 = 0;
  v7 = (*(_BYTE *)(a2 + 32) & 4) == 0;
  v8 = 0;
  v21 = *(_BYTE *)(a2 + 32) & 4;
  v27 = 0LL;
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
  v13 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), (__int64)&v25, &v27);
  if ( !v13 )
  {
    if ( BYTE5(v27) )
    {
      if ( (unsigned __int8)NetioNcmPatternCoalescingRequired(DWORD2(v27)) )
      {
        if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v12, v17)
          || (NetioNcmQueryRtcPortRange(&v23, 6LL), v22 = __ROR2__(v23, 8), v8 = HIWORD(v23) + v22 - 1, v22 > v11)
          || v11 > v8 )
        {
          v14 = v24;
          *v24 = 1;
          *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
          if ( v21 )
          {
            *(_WORD *)a4 = *(_WORD *)(a2 + 48);
            if ( *(_WORD *)(a2 + 48) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 52);
              goto LABEL_8;
            }
            v19 = *(_OWORD *)(a2 + 52);
          }
          else
          {
            *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v12 = *(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL);
            v18 = (_DWORD *)*v12;
            if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *v18;
              goto LABEL_8;
            }
            v19 = *(_OWORD *)v18;
          }
          *(_OWORD *)(a4 + 4) = v19;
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
  v14 = v24;
LABEL_8:
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA3 & 1) != 0 )
  {
    v20 = *v14;
    v27 = a1;
    McTemplateK0pqhhhq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v12,
      (const GUID *)&v27,
      a1,
      v20,
      v11,
      v22,
      v8,
      v13);
  }
  return v13;
}
