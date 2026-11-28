/*
 * XREFs of sub_1800828D8 @ 0x1800828D8
 * Callers:
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     sub_180082228 @ 0x180082228 (sub_180082228.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 *     sub_1802D8410 @ 0x1802D8410 (sub_1802D8410.c)
 * Callees:
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_18009B790 @ 0x18009B790 (sub_18009B790.c)
 */

__int64 __fastcall sub_1800828D8(__int64 a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)sub_1800829FC() )
    v7 = sub_18009B790(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}
