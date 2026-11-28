/*
 * XREFs of sub_180208A40 @ 0x180208A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180213A70 @ 0x180213A70 (sub_180213A70.c)
 */

__int64 __fastcall sub_180208A40(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v5; // esi
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 448);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 448));
  v7[0] = a2;
  v7[1] = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)sub_180213A70(a1 + 440, v7) != -1 )
    v5 = 0;
  LeaveCriticalSection(v2);
  return v5;
}
