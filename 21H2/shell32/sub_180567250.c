/*
 * XREFs of sub_180567250 @ 0x180567250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180567250(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *a2 = 0LL;
  if ( ((*(_DWORD *)(a1 + 112) >> 1) & 7) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    if ( ((*(_DWORD *)(a1 + 112) >> 1) & 7) == 2 )
    {
      v2 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      if ( ((*(_DWORD *)(a1 + 112) >> 1) & 7) != 4 )
        return 2147500037LL;
      v2 = *(_QWORD *)(a1 + 88);
    }
    v3 = *(_QWORD *)(v2 + 16);
  }
  *a2 = v3;
  if ( v3 )
    return 0LL;
  return 2147500037LL;
}
