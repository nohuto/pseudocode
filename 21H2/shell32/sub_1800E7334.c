/*
 * XREFs of sub_1800E7334 @ 0x1800E7334
 * Callers:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_1800E7520 @ 0x1800E7520 (sub_1800E7520.c)
 *     sub_18029B470 @ 0x18029B470 (sub_18029B470.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 */

BOOL __fastcall sub_1800E7334(__int64 a1)
{
  ULONG v2; // ecx
  BOOL result; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 )
  {
    result = SHChangeNotifyDeregister(v2);
    *(_DWORD *)(a1 + 8) = 0;
  }
  return result;
}
