/*
 * XREFs of sub_1805880B0 @ 0x1805880B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1805880B0(HMODULE a1, LPCWSTR a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // ecx
  __int64 *v6; // rcx

  v4 = 0;
  if ( a4 )
  {
    v5 = *(_DWORD *)(a4 + 20);
    if ( *(_DWORD *)(a4 + 16) == v5 )
    {
      v6 = *(__int64 **)a4;
      if ( (unsigned __int64)a3 >= 0x10000 )
        sub_180092E30((_WORD *)*v6, *(_QWORD *)(a4 + 8), a3);
      else
        *v6 = a3;
    }
    else
    {
      v4 = 1;
      *(_DWORD *)(a4 + 20) = v5 + 1;
    }
  }
  return v4;
}
