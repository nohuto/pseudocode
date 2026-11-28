/*
 * XREFs of IdpCreateQosFlowsForPolicyV6 @ 0x1C0254DE4
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x1C0254AE0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0253D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02540CC (IdpQosDerefStaticFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV6(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdi
  unsigned int v4; // esi
  char v5; // al
  __int128 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h]

  v8 = 0LL;
  v9 = 0;
  v2 = *(_BYTE *)(a1 + 8);
  Buf1 = 0LL;
  LOBYTE(Buf1) = v2;
  DWORD1(Buf1) = *(_DWORD *)(a1 + 12);
  v3 = IdpQosCreateOrRefFlow(&Buf1, a1);
  if ( v3 )
    goto LABEL_13;
  v4 = 1;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 24);
  DWORD2(Buf1) = 1;
  v3 = IdpQosCreateOrRefFlow(&Buf1, a1);
  if ( v3 )
    goto LABEL_12;
  v4 = 2;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 32);
  DWORD2(Buf1) = 2;
  v3 = IdpQosCreateOrRefFlow(&Buf1, a1);
  if ( v3 )
    goto LABEL_12;
  v4 = 3;
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 40);
  DWORD2(Buf1) = 3;
  v3 = IdpQosCreateOrRefFlow(&Buf1, a1);
  if ( v3
    || (v4 = 4,
        LOBYTE(Buf1) = *(_BYTE *)(a1 + 44),
        DWORD1(Buf1) = *(_DWORD *)(a1 + 48),
        DWORD2(Buf1) = 4,
        (v3 = IdpQosCreateOrRefFlow(&Buf1, a1)) != 0) )
  {
LABEL_12:
    v5 = *(_BYTE *)(a1 + 8);
    DWORD2(Buf1) = 0;
    LOBYTE(Buf1) = v5;
    DWORD1(Buf1) = *(_DWORD *)(a1 + 12);
    IdpQosDerefStaticFlow(&Buf1);
    if ( v4 > 1 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 24);
      DWORD2(Buf1) = 1;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v4 > 2 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 32);
      DWORD2(Buf1) = 2;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v4 > 3 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 40);
      DWORD2(Buf1) = 3;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 )
LABEL_13:
      WfpReportError(v3, (int)"IdpCreateQosFlowsForPolicyV6");
  }
  return v3;
}
