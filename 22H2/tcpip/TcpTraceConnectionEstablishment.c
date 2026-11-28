/*
 * XREFs of TcpTraceConnectionEstablishment @ 0x1C001C080
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTraceConnectionEstablishment(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // r10d
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int v9; // r9d
  __int64 (__fastcall *v10)(_QWORD, _DWORD *, __int64); // rbx
  unsigned int ProcessId; // eax
  unsigned int v12; // ecx
  char v13; // cl
  _DWORD **v14; // r8
  _QWORD *v15; // rdx
  _DWORD *v16; // r14
  _DWORD *v17; // rsi
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // cl
  __int64 v21; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v22[4]; // [rsp+38h] [rbp-61h] BYREF
  __int16 v23; // [rsp+48h] [rbp-51h]
  __int16 v24; // [rsp+4Ah] [rbp-4Fh]
  __int16 v25; // [rsp+4Ch] [rbp-4Dh]
  __int16 v26; // [rsp+4Eh] [rbp-4Bh]
  __int16 v27; // [rsp+50h] [rbp-49h]
  __int16 v28; // [rsp+52h] [rbp-47h]
  int v29; // [rsp+54h] [rbp-45h]
  __int16 v30; // [rsp+58h] [rbp-41h]
  __int16 v31; // [rsp+5Ah] [rbp-3Fh]
  __int64 v32; // [rsp+5Ch] [rbp-3Dh]
  _DWORD v33[10]; // [rsp+70h] [rbp-29h] BYREF
  __int16 v34; // [rsp+98h] [rbp-1h]
  __int16 v35; // [rsp+9Ah] [rbp+1h]
  __int16 v36; // [rsp+9Ch] [rbp+3h]
  __int16 v37; // [rsp+9Eh] [rbp+5h]
  __int16 v38; // [rsp+A0h] [rbp+7h]
  __int16 v39; // [rsp+A2h] [rbp+9h]
  int v40; // [rsp+A4h] [rbp+Bh]
  __int16 v41; // [rsp+A8h] [rbp+Fh]
  __int16 v42; // [rsp+AAh] [rbp+11h]
  __int64 v43; // [rsp+ACh] [rbp+13h]

  v21 = 0LL;
  KeQuerySystemTimePrecise(&v21);
  result = *(_QWORD *)(a1 + 744);
  if ( result )
  {
    v5 = (v21 - result) / 10;
    result = 0xFFFFFFFFLL;
    if ( v5 > 0xFFFFFFFFLL )
      v5 = 0xFFFFFFFFLL;
    if ( qword_1C0207020 )
    {
      if ( TcpConnectionSetupTimeHistogram )
      {
        if ( TcpConnectionSetupTimeHistogram == 1 && dword_1C020701C >= (unsigned int)dword_1C0207018 )
        {
          if ( (unsigned int)v5 < dword_1C0207018 )
          {
            ++*(_DWORD *)qword_1C0207020;
          }
          else
          {
            result = (unsigned __int16)word_1C0207014;
            if ( (unsigned int)v5 >= dword_1C020701C )
            {
              ++*((_DWORD *)qword_1C0207020 + (unsigned __int16)word_1C0207014 - 1);
            }
            else
            {
              v6 = 60;
              v7 = v5 - dword_1C0207018;
              v8 = 0;
              do
              {
                v9 = 2 * v8;
                v8 = v9 + 1;
                if ( v8 * v8 * v8 * v8 * (unsigned __int64)(unsigned int)(v9 + 1) > (((unsigned __int16)word_1C0207014
                                                                                    - 2LL)
                                                                                   * ((unsigned __int16)word_1C0207014
                                                                                    - 2LL)
                                                                                   * ((unsigned __int16)word_1C0207014
                                                                                    - 2LL)
                                                                                   * ((unsigned __int16)word_1C0207014
                                                                                    - 2LL)
                                                                                   * ((unsigned __int16)word_1C0207014
                                                                                    - 2LL)
                                                                                   * (unsigned __int64)v7
                                                                                   / (unsigned int)(dword_1C020701C
                                                                                                  - dword_1C0207018)) >> v6 )
                  v8 = v9;
                v6 -= 5;
              }
              while ( v6 >= 0 );
              if ( v8 > v7 )
                v8 = v7;
              result = (__int64)qword_1C0207020;
              ++*((_DWORD *)qword_1C0207020 + v8 + 1);
            }
          }
        }
      }
      else
      {
        result = (unsigned __int16)word_1C0207014;
        if ( (unsigned int)v5 < (unsigned __int16)word_1C0207014 )
          ++*((_DWORD *)qword_1C0207020 + v5);
      }
    }
  }
  v10 = (__int64 (__fastcall *)(_QWORD, _DWORD *, __int64))qword_1C0206A80;
  if ( qword_1C0206A80 )
  {
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 728));
      v12 = *(_DWORD *)(a1 + 164);
      v22[0] = ProcessId;
      v23 = *(_WORD *)(a1 + 114);
      v24 = *(_WORD *)(a1 + 112);
      v22[1] = 0;
      v25 = v12;
      if ( v12 >= 0xFFFF )
        v25 = -1;
      v13 = *(_BYTE *)(a1 + 681);
      v14 = *(_DWORD ***)(a1 + 24);
      v32 = 0LL;
      v26 = v13 & 1;
      v27 = (v13 & 4) != 0;
      v28 = (v13 & 8) != 0;
      v29 = *(_DWORD *)(a1 + 648);
      v30 = *(unsigned __int8 *)(a1 + 689);
      v31 = *(unsigned __int8 *)(a1 + 688);
      v22[2] = *v14[2];
      v22[3] = ***((_DWORD ***)*v14 + 2);
      return v10(a2, v22, 44LL);
    }
    else
    {
      v15 = *(_QWORD **)(a1 + 24);
      v16 = (_DWORD *)v15[2];
      v17 = **(_DWORD ***)(*v15 + 16LL);
      if ( a2 == 1551 )
      {
        a2 = 1567;
      }
      else if ( a2 == 1548 )
      {
        a2 = 1564;
      }
      v18 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 728));
      v19 = *(_DWORD *)(a1 + 164);
      v33[0] = v18;
      v34 = *(_WORD *)(a1 + 114);
      v35 = *(_WORD *)(a1 + 112);
      v33[1] = 0;
      v36 = v19;
      if ( v19 >= 0xFFFF )
        v36 = -1;
      v20 = *(_BYTE *)(a1 + 681);
      v43 = 0LL;
      v37 = v20 & 1;
      v38 = (v20 & 4) != 0;
      v39 = (v20 & 8) != 0;
      v40 = *(_DWORD *)(a1 + 648);
      v41 = *(unsigned __int8 *)(a1 + 689);
      v42 = *(unsigned __int8 *)(a1 + 688);
      v33[6] = *v17;
      v33[2] = *v16;
      v33[7] = v17[1];
      v33[3] = v16[1];
      v33[8] = v17[2];
      v33[4] = v16[2];
      v33[9] = v17[3];
      v33[5] = v16[3];
      return v10(a2, v33, 68LL);
    }
  }
  return result;
}
