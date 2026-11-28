/*
 * XREFs of sub_18025FFE8 @ 0x18025FFE8
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025FFE8(__int64 a1)
{
  struct _PEB *v1; // rdx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = NtCurrentPeb();
  v2 = *(_QWORD *)(a1 + 8) + *(int *)(*(_QWORD *)(a1 + 8) + 60LL);
  result = 0LL;
  if ( *(_WORD *)(v2 + 20) )
  {
    if ( *(_DWORD *)(v2 + 76) )
    {
      v1->OSMajorVersion = *(unsigned __int8 *)(v2 + 76);
      v1->OSMinorVersion = *(unsigned __int8 *)(v2 + 77);
      v1->OSBuildNumber = *(_WORD *)(v2 + 78);
      result = (*(_DWORD *)(v2 + 76) ^ 0xBFFFFFFF) >> 30;
      v1->OSPlatformId = result;
    }
  }
  return result;
}
