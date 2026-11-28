/*
 * XREFs of IdpCreateQosFlowsForPolicyV4 @ 0x1C0255D64
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C02559E0 (IdpCalloutNotifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0254D00 (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV4(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int128 Buf1; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]

  Buf1 = 0LL;
  v5 = 0LL;
  v6 = 0;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 44);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 48);
  DWORD2(Buf1) = 4;
  v1 = IdpQosCreateOrRefFlow(&Buf1, a1);
  v2 = v1;
  if ( v1 )
    WfpReportError(v1, (int)"IdpCreateQosFlowsForPolicyV4");
  return v2;
}
