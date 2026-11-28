/*
 * XREFs of sub_18046005C @ 0x18046005C
 * Callers:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18046005C(__int64 a1, __int64 *a2, int *a3)
{
  int v4; // ebp
  int v6; // esi
  _WORD *v7; // rax
  void *v8; // rbx

  v4 = *a3 + 2560;
  v6 = -2147467259;
  v7 = CoTaskMemAlloc(2LL * v4);
  v8 = v7;
  if ( v7 )
  {
    v6 = sub_180092E30(v7, v4, *a2);
    if ( v6 < 0 )
    {
      CoTaskMemFree(v8);
    }
    else
    {
      CoTaskMemFree((LPVOID)*a2);
      *a2 = (__int64)v8;
      *a3 = v4;
    }
  }
  return (unsigned int)v6;
}
