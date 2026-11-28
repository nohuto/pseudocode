/*
 * XREFs of IPsecFwdStateLogClosed @ 0x1C024ADFC
 * Callers:
 *     IPsecDeleteFwdStateEntry @ 0x1C024A910 (IPsecDeleteFwdStateEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C0186704 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C024ADAC (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  ULONG v6; // edi
  _QWORD *v7; // rcx
  _QWORD *v8; // r10
  char *v9; // r11
  char *v10; // rbx
  const EVENT_DESCRIPTOR *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v18[16]; // [rsp+88h] [rbp+7h] BYREF
  char v19; // [rsp+98h] [rbp+17h] BYREF
  char v20; // [rsp+A8h] [rbp+27h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 304);
  if ( !*v3 )
    return v2;
  v4 = *(_DWORD *)(v1 + 216);
  v13 = MEMORY[0xFFFFF78000000014];
  v14[2] = v1 + 272;
  v14[0] = v3;
  v14[1] = 8LL;
  v14[3] = 1LL;
  if ( v4 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v15, v1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v16, v5 + 220);
    v4 = *(_DWORD *)(v1 + 216);
  }
  else
  {
    if ( v4 != 6 )
    {
      v6 = 6;
      v7 = v15;
      v8 = v16;
      v9 = v17;
      v10 = v18;
      goto LABEL_8;
    }
    v15[1] = 16LL;
    v15[0] = v1 + 236;
    v16[0] = v1 + 220;
    v16[1] = 16LL;
  }
  v6 = 8;
  v7 = v17;
  v8 = v18;
  v9 = &v19;
  v10 = &v20;
LABEL_8:
  v7[1] = 2LL;
  *v7 = v1 + 270;
  v8[1] = 2LL;
  *v8 = v1 + 268;
  v11 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  *((_QWORD *)v9 + 1) = 8LL;
  *(_QWORD *)v9 = v1 + 312;
  *((_QWORD *)v10 + 1) = 8LL;
  *(_QWORD *)v10 = &v13;
  if ( v4 != 6 )
    v11 = &BfeResourceFlowClosedV4;
  return IPsecFwdStateLog(v11, v6, (PEVENT_DATA_DESCRIPTOR)v14);
}
