/*
 * XREFs of sub_180233014 @ 0x180233014
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18023F920 (SHIsFileAvailableOffline.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 *     sub_18045F9A4 @ 0x18045F9A4 (sub_18045F9A4.c)
 *     sub_1805512D8 @ 0x1805512D8 (sub_1805512D8.c)
 * Callees:
 *     sub_1802381F0 @ 0x1802381F0 (sub_1802381F0.c)
 *     sub_18023AA08 @ 0x18023AA08 (sub_18023AA08.c)
 */

__int64 __fastcall sub_180233014(__int64 a1, __int64 a2)
{
  int v4; // esi
  int v5; // eax

  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  v4 = sub_18023AA08(a1, 1LL);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 48) = a2;
    v5 = sub_1802381F0(a1, 0LL);
    *(_QWORD *)(a1 + 48) = 0LL;
    v4 = v5;
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a2 + 12) = 0;
  return (unsigned int)v4;
}
