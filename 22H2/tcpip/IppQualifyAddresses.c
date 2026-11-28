/*
 * XREFs of IppQualifyAddresses @ 0x1C00A2524
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A10E4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDetermineLinkLocalScopeId @ 0x1C017770C (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C0177984 (IppDetermineSiteLocalScopeId.c)
 */

char __fastcall IppQualifyAddresses(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v7; // edi
  char v8; // si
  char v9; // r10
  unsigned int v10; // r11d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // ebx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v15; // rdx
  __int64 v16; // r9
  _DWORD *v17; // r8
  char v18; // cl
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = (unsigned int)*a2;
  v6 = 0LL;
  v7 = scopeid_unspecified.0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( (_DWORD)v5 )
  {
    v4 = (_UNKNOWN **)(a3 + 8);
    do
    {
      if ( *(_BYTE *)v4 == 0xFE )
      {
        v18 = *((_BYTE *)v4 + 1) & 0xC0;
        if ( v18 == -64 )
        {
          if ( !*((_DWORD *)v4 + 4) )
            v9 = 1;
        }
        else if ( v18 == (char)0x80 && !*((_DWORD *)v4 + 4) )
        {
          v8 = 1;
        }
      }
      if ( v9 && v8 )
        break;
      ++v10;
      v4 = (_UNKNOWN **)((char *)v4 + 28);
    }
    while ( v10 < (unsigned int)v5 );
  }
  v14 = scopeid_unspecified.0;
  if ( v9 )
  {
    LODWORD(v4) = IppDetermineSiteLocalScopeId(a1, (unsigned int)v5, a3);
    v14 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v4;
  }
  if ( v8 )
  {
    LODWORD(v4) = IppDetermineLinkLocalScopeId(a1, (unsigned int)*a2, a3, a4);
    v7 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v4;
  }
  if ( (_DWORD)v5 )
  {
    v15 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 24);
    v16 = v5;
    v17 = (_DWORD *)(a4 + 4);
    do
    {
      if ( *(_DWORD *)v15 || v15[-4] != 0xFE )
        goto LABEL_14;
      LOBYTE(v4) = *((_BYTE *)&v15[-4] + 1) & 0xC0;
      if ( (_BYTE)v4 == 0x80 )
      {
        if ( v7 )
        {
          *v15 = v7;
          goto LABEL_14;
        }
      }
      else
      {
        if ( (_BYTE)v4 != 0xC0 )
          goto LABEL_14;
        if ( v14 )
        {
          *v15 = v14;
LABEL_14:
          if ( a4 )
          {
            LODWORD(v4) = *v17;
            *(_DWORD *)(a4 + 8 * v6 + 4) = *v17;
            v6 = (unsigned int)(v6 + 1);
          }
        }
      }
      v15 += 7;
      v17 += 2;
      --v16;
    }
    while ( v16 );
  }
  *a2 = v6;
  return (char)v4;
}
