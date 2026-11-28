/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C0030C4C
 * Callers:
 *     IppFindNextHopAndSource @ 0x1C0030B8C (IppFindNextHopAndSource.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0030D6C (IppFindSourceAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003F94C (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  char v9; // r13
  int NextHopAtDpcHelper; // esi
  _DWORD *v12; // rdi
  __int64 SourceAtDpcHelper; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  int v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  char v19[4]; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v22; // [rsp+60h] [rbp-10h] BYREF
  int v23; // [rsp+B0h] [rbp+40h]
  int v24; // [rsp+B8h] [rbp+48h]
  int v25; // [rsp+C0h] [rbp+50h]

  v25 = a3;
  v24 = a2;
  v23 = a1;
  v22 = 0LL;
  v9 = 0;
  v20 = 0;
  v21 = 0LL;
  while ( 1 )
  {
    LOBYTE(v17) = v9 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           a1,
                           a2,
                           a3,
                           a4,
                           a5,
                           v17,
                           v18,
                           (__int64)&v22,
                           (__int64)&v21,
                           (__int64)&v20);
    v12 = v22;
    if ( NextHopAtDpcHelper < 0 )
      goto LABEL_20;
    v19[0] = 0;
    SourceAtDpcHelper = IppFindSourceAtDpcHelper(v25, (_DWORD)v22, v24, a5, (__int64)&v20, (__int64)v19);
    v9 = v19[0];
    v14 = SourceAtDpcHelper;
    if ( !v19[0] )
      break;
    if ( *v12 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v12);
    }
    else if ( *v12 == 1701736521 )
    {
      IppDereferenceNeighbor(v12);
    }
    if ( v21 )
    {
      IppDereferenceRoute(v21);
      v21 = 0LL;
    }
    v20 = 0;
    a3 = v25;
    a2 = v24;
    a1 = v23;
  }
  if ( !SourceAtDpcHelper )
  {
    NextHopAtDpcHelper = -1073741251;
LABEL_20:
    v15 = v21;
    goto LABEL_8;
  }
  v15 = v21;
  if ( a8 )
  {
    *a8 = v21;
  }
  else if ( v21 )
  {
    IppDereferenceRoute(v21);
    v15 = 0LL;
  }
  *a7 = v14;
  NextHopAtDpcHelper = 0;
  *a6 = v12;
LABEL_8:
  if ( a9 )
    *a9 = v20;
  if ( NextHopAtDpcHelper < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( v15 )
      IppDereferenceRoute(v15);
    if ( v12 )
    {
      if ( *v12 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v12);
      }
      else if ( *v12 == 1701736521 )
      {
        IppDereferenceNeighbor(v12);
      }
    }
  }
  return (unsigned int)NextHopAtDpcHelper;
}
