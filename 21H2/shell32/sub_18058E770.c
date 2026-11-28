/*
 * XREFs of sub_18058E770 @ 0x18058E770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 */

bool __fastcall sub_18058E770(__int64 a1, ULONGLONG a2)
{
  __int64 v4; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v4 = *(_QWORD *)(a1 + 88);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return GetTickCount64() - v4 > a2;
}
