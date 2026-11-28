/*
 * XREFs of NtfsTelemetryCreateFile @ 0x1C01579D4
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  const GUID *v7; // r9
  __int64 v8; // r10
  bool v9; // zf
  __int64 v10; // rax
  int v11; // ecx
  bool v13; // [rsp+38h] [rbp-79h] BYREF
  int v14; // [rsp+3Ch] [rbp-75h] BYREF
  int v15; // [rsp+40h] [rbp-71h] BYREF
  int v16; // [rsp+44h] [rbp-6Dh] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v19; // [rsp+78h] [rbp-39h]
  __int64 v20; // [rsp+80h] [rbp-31h]
  __int64 v21; // [rsp+88h] [rbp-29h]
  __int64 v22; // [rsp+90h] [rbp-21h]
  int *v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  __int64 v25; // [rsp+A8h] [rbp-9h]
  __int64 v26; // [rsp+B0h] [rbp-1h]
  __int64 v27; // [rsp+B8h] [rbp+7h]
  __int64 v28; // [rsp+C0h] [rbp+Fh]
  bool *v29; // [rsp+C8h] [rbp+17h]
  __int64 v30; // [rsp+D0h] [rbp+1Fh]
  int *v31; // [rsp+D8h] [rbp+27h]
  __int64 v32; // [rsp+E0h] [rbp+2Fh]
  int *v33; // [rsp+E8h] [rbp+37h]
  __int64 v34; // [rsp+F0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 )
  {
    LOBYTE(v3) = IoIsSystemThread(KeGetCurrentThread());
    if ( !(_BYTE)v3 )
    {
      if ( a2 )
      {
        v3 = *(_UNKNOWN ***)(a2 + 96);
        if ( v3 )
        {
          LODWORD(v3) = *((_DWORD *)v3 + 44);
          if ( ((unsigned int)v3 & 0x10000000) == 0 )
          {
            LOBYTE(v3) = MEMORY[0xFFFFF78000000014];
            if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9024) > qword_1C0096F00 )
            {
              *(_QWORD *)(a1 + 9024) = MEMORY[0xFFFFF78000000014];
              if ( (unsigned int)dword_1C0096078 > 4 )
              {
                LOBYTE(v3) = tlgKeywordOn((__int64)&dword_1C0096078, 0x400000000000LL);
                if ( (_BYTE)v3 )
                {
                  v9 = *(_QWORD *)(a2 + 168) == (_QWORD)v7;
                  v19 = &v17;
                  v17 = 0x1000000LL;
                  v21 = a1 + 7864;
                  v13 = !v9;
                  v14 = *(_DWORD *)(a1 + 8656);
                  v23 = &v14;
                  v25 = a1 + 8632;
                  v27 = a1 + 8648;
                  v29 = &v13;
                  v10 = *(_QWORD *)(a2 + 96);
                  v20 = 8LL;
                  v22 = 16LL;
                  v24 = v8;
                  v26 = 16LL;
                  v28 = 8LL;
                  v30 = 1LL;
                  v11 = *(_DWORD *)(v10 + 176);
                  v31 = &v15;
                  v33 = &v16;
                  v15 = v11;
                  v32 = v8;
                  v16 = a3;
                  v34 = v8;
                  LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(
                                 (__int64)&dword_1C0096078,
                                 (unsigned __int8 *)dword_1C006DA63,
                                 0LL,
                                 v7,
                                 0xAu,
                                 (PEVENT_DATA_DESCRIPTOR)v18);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
