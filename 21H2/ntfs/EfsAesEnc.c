/*
 * XREFs of EfsAesEnc @ 0x1C0062910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsAesEnc(__int64 a1, UCHAR *a2, UCHAR *a3, __int128 *a4, __int64 a5, ULONG cbInput)
{
  __int128 v6; // xmm0
  UCHAR v8[24]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v9; // [rsp+88h] [rbp+20h] BYREF

  v6 = *a4;
  v9 = 0;
  *(_OWORD *)v8 = v6;
  return BCryptEncrypt(*(BCRYPT_KEY_HANDLE *)(a5 + 88), a2, cbInput, 0LL, v8, *(_DWORD *)(a5 + 96), a3, cbInput, &v9, 0);
}
