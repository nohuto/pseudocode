/*
 * XREFs of PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes @ 0x1C001E914
 * Callers:
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C00634FC (PciFpbPdopGetBestMemoryVectorGranularity.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes(
        char a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  unsigned __int64 result; // rax
  int v5; // r9d
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  unsigned __int64 v9; // rcx

  v3 = *(_DWORD *)(a3 + 20);
  if ( a1 )
  {
    result = 0x100000LL;
    v5 = HIWORD(v3) & 7;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
              return 0LL;
            v9 = 0x100000LL;
          }
          else
          {
            v9 = 0x200000LL;
          }
        }
        else
        {
          v9 = 0x400000LL;
        }
      }
      else
      {
        v9 = 0x800000LL;
      }
    }
    else
    {
      v9 = 0x1000000LL;
    }
    if ( a2 <= 0x100000 )
      goto LABEL_31;
    if ( a2 <= 0x200000 )
    {
      result = 0x200000LL;
      goto LABEL_31;
    }
    if ( a2 <= 0x400000 )
    {
      result = 0x400000LL;
      goto LABEL_31;
    }
    if ( a2 <= 0x800000 )
    {
      result = 0x800000LL;
      goto LABEL_31;
    }
    if ( a2 <= 0x1000000 )
    {
      result = 0x1000000LL;
      goto LABEL_31;
    }
    return 0LL;
  }
  if ( (v3 & 0x7000000) > 0x5000000 )
    return 0LL;
  result = 0x10000000LL;
  v9 = 0x800000000LL;
  if ( a2 > 0x10000000 )
  {
    result = 0x20000000LL;
    if ( a2 > 0x20000000 )
    {
      result = 0x40000000LL;
      if ( a2 > 0x40000000 )
      {
        result = 0x80000000LL;
        if ( a2 > 0x80000000 )
        {
          result = 0x100000000LL;
          if ( a2 > 0x100000000LL )
          {
            result = 0x200000000LL;
            if ( a2 > 0x200000000LL )
            {
              result = 0x400000000LL;
              if ( a2 > 0x400000000LL )
              {
                if ( a2 <= 0x800000000LL )
                {
                  result = 0x800000000LL;
LABEL_31:
                  if ( result <= v9 )
                    return result;
                  return 0LL;
                }
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
