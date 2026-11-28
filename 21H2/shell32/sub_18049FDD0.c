/*
 * XREFs of sub_18049FDD0 @ 0x18049FDD0
 * Callers:
 *     sub_18049E9A8 @ 0x18049E9A8 (sub_18049E9A8.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_18049F2B0 @ 0x18049F2B0 (sub_18049F2B0.c)
 *     sub_18049FA70 @ 0x18049FA70 (sub_18049FA70.c)
 *     sub_18049FC30 @ 0x18049FC30 (sub_18049FC30.c)
 *     sub_18049FCAC @ 0x18049FCAC (sub_18049FCAC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18049FDD0(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    ++*(_DWORD *)(a1 + 16);
    SetEvent(v2);
    result = CloseHandle(*(HANDLE *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
