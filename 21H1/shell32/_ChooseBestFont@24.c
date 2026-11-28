/*
 * XREFs of _ChooseBestFont@24 @ 0x69A148C7
 * Callers:
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _GetFont@12 @ 0x69A15369 (_GetFont@12.c)
 * Callees:
 *     _ComputePenaltyFromList@12 @ 0x69A14AA5 (_ComputePenaltyFromList@12.c)
 *     _FindFontMatch@16 @ 0x69A15180 (_FindFontMatch@16.c)
 */

int __fastcall ChooseBestFont(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5, ULONG a6)
{
  int v6; // esi
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned int v9; // edx
  int v10; // ebx
  ULONG v11; // edi
  int result; // eax
  int v13; // ecx
  int v14; // edx
  _DWORD *v15; // ebx
  unsigned int v16; // eax
  bool v17; // cc
  unsigned int v18; // eax
  int v19; // edi
  int v20; // esi
  int v21; // eax
  int v22; // eax
  int *v23; // [esp+Ch] [ebp-28h]
  unsigned int v24; // [esp+10h] [ebp-24h]
  int v25; // [esp+14h] [ebp-20h]
  int v26; // [esp+18h] [ebp-1Ch]
  int v27; // [esp+1Ch] [ebp-18h]
  int v28; // [esp+20h] [ebp-14h]
  unsigned int v29; // [esp+24h] [ebp-10h]
  unsigned int v30; // [esp+28h] [ebp-Ch]
  int v31; // [esp+2Ch] [ebp-8h]
  int v32; // [esp+30h] [ebp-4h] BYREF

  v6 = -1;
  v27 = a2;
  v28 = a1;
  v7 = a2;
  v31 = -1;
  v25 = 0x7FFFFFFF;
  if ( !a1 )
  {
    a1 = 80;
    v28 = 80;
  }
  if ( !a2 )
  {
    v7 = 25;
    v27 = 25;
  }
  if ( a3 < a1 )
  {
    v8 = 8;
    v30 = 8;
  }
  else
  {
    v8 = a3 / a1;
    v30 = v8;
  }
  v9 = a4;
  if ( a4 < v7 )
  {
    v10 = 12;
    v29 = 12;
  }
  else
  {
    v9 = a4;
    v10 = a4 / v7;
    v29 = v10;
  }
  if ( !a3 || !v9 )
  {
    a3 = 80 * v8;
    a4 = 25 * v10;
  }
  v32 = 0;
  if ( (a5 & 0xC) != 0xC )
  {
    v32 = 1;
    if ( (a5 & 8) != 0 )
      v32 = -2147483647;
  }
  v11 = a6;
  result = FindFontMatch(&v32, a6);
  if ( v32 != -1 )
  {
    if ( a6 == 932 || a6 == 949 )
    {
      v13 = dword_69D46994;
      v14 = dword_69D43ACC;
      v23 = &dword_69D43ACC;
    }
    else
    {
      v13 = bpfdiStart[0];
      v14 = cfdiCache[0];
      v23 = cfdiCache;
    }
    v24 = 0;
    v15 = (char *)lpCache + v13;
    if ( v14 )
    {
      do
      {
        if ( v32 && (v15[1] == 0) != (v32 == 1) )
          goto LABEL_41;
        if ( v11 != 932 || g_EvalLock.Flags != 437 )
        {
          v26 = 0;
          if ( v15[1] )
            v26 = dword_69D42E00;
          v19 = v15[3];
          v20 = ComputePenaltyFromList(&rgpnlPenalties, a3, v28 * v15[2]);
          v21 = ComputePenaltyFromList(&unk_69D42DF0, a4, v19 * v27);
          v11 = a6;
          v22 = v20 + v26 + v21;
          if ( v22 > v25 )
          {
            v6 = v31;
            goto LABEL_41;
          }
          v25 = v22;
LABEL_35:
          v6 = (int)v15;
          v31 = (int)v15;
          goto LABEL_41;
        }
        v16 = v15[2];
        if ( v30 >= v16 )
        {
          if ( v30 != v16 )
            goto LABEL_41;
          v18 = v15[3];
          if ( v18 <= v29 )
            goto LABEL_41;
          v17 = *(_DWORD *)(v6 + 12) <= v18;
        }
        else
        {
          if ( *(_DWORD *)(v6 + 8) > v16 )
            goto LABEL_35;
          if ( *(_DWORD *)(v6 + 8) != v16 )
            goto LABEL_41;
          v17 = *(_DWORD *)(v6 + 12) <= v15[3];
        }
        if ( !v17 )
          goto LABEL_35;
LABEL_41:
        v15 += 6;
        ++v24;
      }
      while ( v24 < *v23 );
    }
    result = v6;
  }
  g_EvalLock.Flags = v11;
  return result;
}
