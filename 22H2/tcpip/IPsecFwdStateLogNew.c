/*
 * XREFs of IPsecFwdStateLogNew @ 0x1C0249EEC
 * Callers:
 *     IPsecCreateFwdState @ 0x1C02494FC (IPsecCreateFwdState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IPsecSerializeIPv4AddressEventParam @ 0x1C0184C84 (IPsecSerializeIPv4AddressEventParam.c)
 *     IPsecFwdStateLog @ 0x1C0249D14 (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogNew(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // edx
  __int64 v4; // r8
  ULONG v5; // r10d
  _QWORD *v6; // rcx
  char *v7; // r11
  char *v8; // rbx
  const EVENT_DESCRIPTOR *v9; // rcx
  _QWORD v11[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-9h] BYREF
  char v15; // [rsp+70h] [rbp+7h] BYREF
  char v16; // [rsp+80h] [rbp+17h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( !*(_QWORD *)(a1 + 304) )
    return v1;
  v3 = *(_DWORD *)(a1 + 216);
  v11[0] = a1 + 304;
  v11[2] = a1 + 272;
  v11[1] = 8LL;
  v11[3] = 1LL;
  if ( v3 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v12, a1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v13, v4 + 220);
    v3 = *(_DWORD *)(v2 + 216);
  }
  else
  {
    if ( v3 != 6 )
    {
      v5 = 5;
      v6 = v12;
      v7 = (char *)v13;
      v8 = v14;
      goto LABEL_8;
    }
    v12[1] = 16LL;
    v12[0] = a1 + 236;
    v13[0] = a1 + 220;
    v13[1] = 16LL;
  }
  v5 = 7;
  v6 = v14;
  v7 = &v15;
  v8 = &v16;
LABEL_8:
  v6[1] = 2LL;
  *v6 = v2 + 270;
  *((_QWORD *)v7 + 1) = 2LL;
  *(_QWORD *)v7 = v2 + 268;
  v9 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowNew;
  *((_QWORD *)v8 + 1) = 8LL;
  *(_QWORD *)v8 = v2 + 312;
  if ( v3 != 6 )
    v9 = &BfeResourceFlowNewV4;
  return IPsecFwdStateLog(v9, v5, (PEVENT_DATA_DESCRIPTOR)v11);
}
