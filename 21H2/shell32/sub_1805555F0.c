/*
 * XREFs of sub_1805555F0 @ 0x1805555F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805555F0(__int64 a1, _QWORD *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  _DWORD *v9; // rax
  __int64 v10; // rcx

  v4 = -2147221244;
  if ( a2 )
  {
    v5 = 0x11D05764D82BE2B0LL - *a2;
    if ( *a2 == 0x11D05764D82BE2B0LL )
      v5 = 0xA205D74FC0006EA9uLL - a2[1];
    if ( !v5 )
    {
      if ( a3 )
      {
        v6 = (_DWORD *)(a4 + 4);
        v7 = a3;
        do
        {
          if ( (unsigned int)(*(v6 - 1) - 1) <= 2 )
            *v6 |= 1u;
          v6 += 2;
          --v7;
        }
        while ( v7 );
      }
      return 0;
    }
    v8 = 136401LL - *a2;
    if ( *a2 == 136401LL )
      v8 = 0x46000000000000C0LL - a2[1];
    if ( !v8 )
    {
      if ( a3 )
      {
        v9 = (_DWORD *)(a4 + 4);
        v10 = a3;
        do
        {
          if ( *(v9 - 1) == 47 )
            *v9 |= 1u;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      return 0;
    }
  }
  return v4;
}
