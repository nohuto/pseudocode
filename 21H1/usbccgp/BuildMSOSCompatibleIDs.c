/*
 * XREFs of BuildMSOSCompatibleIDs @ 0x1C0023470
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002AC4C (PrependMSOSCompatibleIDs.c)
 * Callees:
 *     memset @ 0x1C000F480 (memset.c)
 */

_WORD *__fastcall BuildMSOSCompatibleIDs(_BYTE *a1, _BYTE *a2, int a3, _DWORD *a4)
{
  _BYTE *v5; // rsi
  _BYTE *v6; // r14
  _WORD *v7; // rbx
  _WORD *v8; // r10
  unsigned int v9; // ebp
  _WORD *PoolWithTag; // rax
  _WORD *result; // rax
  char *v12; // r10
  unsigned int v13; // edx
  _BYTE *v14; // rcx
  unsigned int v15; // ecx
  _WORD *v16; // r10
  unsigned int v17; // ecx

  v5 = a1;
  v6 = a2;
  v7 = 0LL;
  LODWORD(v8) = 0;
  if ( a2 && *a2 )
  {
    if ( !a1 )
      goto LABEL_3;
    if ( *a1 )
      a3 += 82;
  }
  if ( a1 && *a1 )
    a3 += 42;
LABEL_3:
  if ( a3 )
  {
    v9 = a3 + 2;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)(a3 + 2), 0x43627355u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v9);
    v8 = v7;
    if ( v7 )
    {
      if ( v6 && *v6 )
      {
        if ( !v5 )
          goto LABEL_9;
        if ( *v5 )
        {
          v12 = (char *)(v7 + 12);
          v13 = 0;
          v14 = v5;
          *(_OWORD *)v7 = *(_OWORD *)L"USB\\MS_COMP_";
          *((_QWORD *)v7 + 2) = *(_QWORD *)L"OMP_";
          do
          {
            if ( !*v14 )
              break;
            *(_WORD *)v12 = (char)*v14;
            ++v13;
            v12 += 2;
            ++v14;
          }
          while ( v13 < 8 );
          v15 = 0;
          *(_OWORD *)v12 = *(_OWORD *)L"&MS_SUBCOMP_";
          *((_QWORD *)v12 + 2) = *(_QWORD *)L"OMP_";
          v16 = v12 + 24;
          do
          {
            if ( !*v6 )
              break;
            *v16 = (char)*v6;
            ++v15;
            ++v16;
            ++v6;
          }
          while ( v15 < 8 );
          *v16 = 0;
          v8 = v16 + 1;
        }
      }
      if ( v5 && *v5 )
      {
        v17 = 0;
        *(_OWORD *)v8 = *(_OWORD *)L"USB\\MS_COMP_";
        *((_QWORD *)v8 + 2) = *(_QWORD *)L"OMP_";
        v8 += 12;
        do
        {
          if ( !*v5 )
            break;
          *v8 = (char)*v5;
          ++v17;
          ++v8;
          ++v5;
        }
        while ( v17 < 8 );
        *v8 = 0;
        LODWORD(v8) = (_DWORD)v8 + 2;
      }
    }
  }
LABEL_9:
  result = v7;
  if ( a4 )
    *a4 = (_DWORD)v8 - (_DWORD)v7;
  return result;
}
