/*
 * XREFs of sub_180230EAC @ 0x180230EAC
 * Callers:
 *     sub_180056440 @ 0x180056440 (sub_180056440.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_18022FED0 @ 0x18022FED0 (sub_18022FED0.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

void __fastcall sub_180230EAC(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_WORD *)(a1 + 96) = 0;
  v2 = *(void **)(a1 + 1184);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18022E7A0, 0LL);
    *(_QWORD *)(a1 + 1184) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 1144));
  v3 = *(void **)(a1 + 1152);
  *(_QWORD *)(a1 + 1144) = 0LL;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 1160);
  *(_QWORD *)(a1 + 1152) = 0LL;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 1160) = 0LL;
  CoTaskMemFree(v5);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 1192) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
}
