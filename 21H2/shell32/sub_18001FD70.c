/*
 * XREFs of sub_18001FD70 @ 0x18001FD70
 * Callers:
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 *     sub_180530FD0 @ 0x180530FD0 (sub_180530FD0.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_18001FD70(__int64 a1)
{
  DWORD v1; // ecx

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == -1 )
    return 0LL;
  else
    return TlsGetValue(v1);
}
