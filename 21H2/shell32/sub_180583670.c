/*
 * XREFs of sub_180583670 @ 0x180583670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180583670(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
    SHCORE_140(*(_QWORD *)(a1 - 8), &CLSID_IShellSearchTargetServices, 0LL, a1 + 8);
  return 0LL;
}
