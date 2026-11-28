/*
 * XREFs of sub_1805697B0 @ 0x1805697B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805697B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 152LL))(v3);
  }
  else if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 2 )
  {
    return sub_180568D90(a1, a2);
  }
  return 2147614723LL;
}
