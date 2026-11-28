/*
 * XREFs of IdpDerefQosFlowsForPolicyV6 @ 0x1C0254F98
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x1C0254AE0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     IdpQosDerefStaticFlow @ 0x1C02540CC (IdpQosDerefStaticFlow.c)
 */

void __fastcall IdpDerefQosFlowsForPolicyV6(__int64 a1)
{
  char v2; // al
  __int128 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-20h]
  int v5; // [rsp+38h] [rbp-18h]

  v4 = 0LL;
  v5 = 0;
  v2 = *(_BYTE *)(a1 + 8);
  Buf1 = 0LL;
  LOBYTE(Buf1) = v2;
  DWORD1(Buf1) = *(_DWORD *)(a1 + 12);
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 24);
  DWORD2(Buf1) = 1;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 32);
  DWORD2(Buf1) = 2;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 40);
  DWORD2(Buf1) = 3;
  IdpQosDerefStaticFlow(&Buf1);
  LOBYTE(Buf1) = *(_BYTE *)(a1 + 44);
  DWORD1(Buf1) = *(_DWORD *)(a1 + 48);
  DWORD2(Buf1) = 4;
  IdpQosDerefStaticFlow(&Buf1);
}
