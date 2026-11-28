/*
 * XREFs of sub_18007C5F0 @ 0x18007C5F0
 * Callers:
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_18007C5F0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  int *v5; // rcx
  int v6; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0;
  v4 = -2147418113;
  v5 = *(int **)(a1 + 160);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v4 = 0;
    *a2 = *(_DWORD *)(sub_180040E20((__int64)v5, 0) + 8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v4;
}
