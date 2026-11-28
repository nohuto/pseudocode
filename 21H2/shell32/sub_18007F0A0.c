/*
 * XREFs of sub_18007F0A0 @ 0x18007F0A0
 * Callers:
 *     sub_18007EC74 @ 0x18007EC74 (sub_18007EC74.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 * Callees:
 *     sub_18007F0F4 @ 0x18007F0F4 (sub_18007F0F4.c)
 *     sub_18007F150 @ 0x18007F150 (sub_18007F150.c)
 */

__int64 __fastcall sub_18007F0A0(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  sub_18007F150(a1 - 8);
  sub_18007F0F4(a1 - 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
