/*
 * XREFs of BuildMSOSCompatibleIDs @ 0x1C00246F0
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002C070 (PrependMSOSCompatibleIDs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildMSOSCompatibleIDs(_BYTE *a1, _BYTE *a2, int a3, _DWORD *a4)
{
  _BYTE *v5; // rdi
  _BYTE *v6; // rbx
  __int64 v7; // r10
  __int64 Pool2; // rax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  _BYTE *v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // edx
  _WORD *v14; // rax
  unsigned int v15; // edx

  v5 = a2;
  v6 = a1;
  v7 = 0LL;
  LODWORD(Pool2) = 0;
  if ( a2 && *a2 )
  {
    if ( !a1 )
      goto LABEL_9;
    if ( *a1 )
      a3 += 82;
  }
  if ( a1 && *a1 )
    a3 += 42;
LABEL_9:
  if ( a3 )
  {
    v9 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
      v9 = 64LL;
    Pool2 = ExAllocatePool2(v9, (unsigned int)(a3 + 2), 1130525525LL);
    v7 = Pool2;
    if ( Pool2 )
    {
      if ( v5 && *v5 )
      {
        if ( !v6 )
          goto LABEL_30;
        if ( *v6 )
        {
          v10 = 0;
          v11 = v6;
          *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\MS_COMP_";
          *(_QWORD *)(Pool2 + 16) = *(_QWORD *)L"OMP_";
          v12 = Pool2 + 24;
          do
          {
            if ( !*v11 )
              break;
            *(_WORD *)v12 = (char)*v11;
            ++v10;
            v12 += 2LL;
            ++v11;
          }
          while ( v10 < 8 );
          v13 = 0;
          *(_OWORD *)v12 = *(_OWORD *)L"&MS_SUBCOMP_";
          *(_QWORD *)(v12 + 16) = *(_QWORD *)L"OMP_";
          v14 = (_WORD *)(v12 + 24);
          do
          {
            if ( !*v5 )
              break;
            *v14 = (char)*v5;
            ++v13;
            ++v14;
            ++v5;
          }
          while ( v13 < 8 );
          *v14 = 0;
          Pool2 = (__int64)(v14 + 1);
        }
      }
      if ( v6 && *v6 )
      {
        v15 = 0;
        *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\MS_COMP_";
        *(_QWORD *)(Pool2 + 16) = *(_QWORD *)L"OMP_";
        Pool2 += 24LL;
        do
        {
          if ( !*v6 )
            break;
          *(_WORD *)Pool2 = (char)*v6;
          ++v15;
          Pool2 += 2LL;
          ++v6;
        }
        while ( v15 < 8 );
        *(_WORD *)Pool2 = 0;
        LODWORD(Pool2) = Pool2 + 2;
      }
    }
  }
LABEL_30:
  if ( a4 )
    *a4 = Pool2 - v7;
  return v7;
}
