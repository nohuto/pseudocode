/*
 * XREFs of sub_180020020 @ 0x180020020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 */

char __fastcall sub_180020020(__int64 a1)
{
  char v2; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, a1 + 48);
  v2 = *(_BYTE *)(a1 + 104);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
