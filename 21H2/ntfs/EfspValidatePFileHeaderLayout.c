/*
 * XREFs of EfspValidatePFileHeaderLayout @ 0x1C00CC780
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028F668 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028F6C8 (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLayout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  unsigned int v4; // esi
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v8; // edx
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx

  v3 = *(unsigned int *)(a1 + 14);
  if ( (unsigned int)v3 >= 0xFFFFFFEE )
    return (unsigned int)-1073741675;
  v4 = v3 + 58;
  if ( (int)v3 + 58 < (unsigned int)(v3 + 18) )
    return (unsigned int)-1073741675;
  if ( v4 > a2 )
  {
    v5 = 4799LL;
LABEL_5:
    v6 = -1073739509;
    EfspTraceLogAssert(a1, 6LL, v5, 3221227787LL);
    return (unsigned int)v6;
  }
  v7 = a1 + v3;
  if ( *(_DWORD *)(a1 + v3 + 18) != 40 )
  {
    v5 = 4809LL;
    goto LABEL_5;
  }
  v6 = EfspValidatePFileHeaderLicense(v7 + 18, a2);
  if ( v6 >= 0 )
  {
    v6 = EfspValidatePFileHeaderMetadata(v7 + 18, a2);
    if ( v6 >= 0 )
    {
      a1 = *(unsigned int *)(v7 + 30);
      v8 = a1 + *(_DWORD *)(v7 + 34);
      if ( v8 >= (unsigned int)a1 )
      {
        v6 = 0;
        if ( (unsigned int)a1 < v4 || v8 > *(_DWORD *)(v7 + 50) )
        {
          v5 = 4835LL;
          goto LABEL_5;
        }
        v9 = *(_DWORD *)(v7 + 26);
        if ( !v9 )
          return (unsigned int)v6;
        v10 = *(_DWORD *)(v7 + 22);
        v11 = v10 + v9;
        if ( v11 >= v10 )
        {
          if ( v10 < v4 || v11 > (unsigned int)a1 )
          {
            v5 = 4851LL;
            goto LABEL_5;
          }
          return (unsigned int)v6;
        }
      }
      return (unsigned int)-1073741675;
    }
  }
  return (unsigned int)v6;
}
