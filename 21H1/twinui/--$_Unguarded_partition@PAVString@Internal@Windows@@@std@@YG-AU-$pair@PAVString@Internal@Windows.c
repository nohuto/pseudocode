/*
 * XREFs of ??$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG?AU?$pair@PAVString@Internal@Windows@@PAV123@@0@PAVString@Internal@Windows@@0@Z @ 0x101D7FCC
 * Callers:
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 * Callees:
 *     ??$_Median@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7DA5 (--$_Median@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

int **__fastcall std::_Unguarded_partition<Windows::Internal::String *>(int **a1, int *a2, int *a3)
{
  unsigned int v3; // esi
  int *v4; // edi
  int *v5; // ebx
  int *v6; // esi
  int *v7; // edx
  int *v8; // edx
  int v9; // eax
  bool v10; // zf
  int *v11; // esi
  int *v12; // ebx
  int v13; // eax
  int *v14; // eax
  int v15; // eax
  int *v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int **result; // eax
  int *v22; // [esp+10h] [ebp-10h]
  int *v24; // [esp+18h] [ebp-8h]
  int *v25; // [esp+18h] [ebp-8h]
  int *v26; // [esp+1Ch] [ebp-4h]

  v3 = (unsigned int)a3;
  v4 = &a2[(a3 - a2) / 2];
  std::_Median<Windows::Internal::String *>(a2, v4, a3 - 1);
  v5 = v4 + 1;
  v22 = v4 + 1;
  if ( a2 < v4 )
  {
    do
    {
      v24 = v4 - 1;
      if ( (unsigned __int8)Windows::Internal::operator<(v4 - 1, v4) )
        break;
      if ( (unsigned __int8)Windows::Internal::operator<(v4, v24) )
        break;
      --v4;
    }
    while ( a2 < v24 );
    v3 = (unsigned int)a3;
  }
  if ( (unsigned int)v5 < v3 )
  {
    do
    {
      if ( (unsigned __int8)Windows::Internal::operator<(v5, v4) )
        break;
      if ( (unsigned __int8)Windows::Internal::operator<(v4, v5) )
        break;
      ++v5;
    }
    while ( (unsigned int)v5 < v3 );
    v22 = v5;
  }
  v6 = v5;
  v7 = v4;
  while ( 2 )
  {
    v26 = v7;
    v25 = v6;
LABEL_13:
    if ( v6 < a3 )
    {
      do
      {
        if ( !(unsigned __int8)Windows::Internal::operator<(v4, v6) )
        {
          if ( (unsigned __int8)Windows::Internal::operator<(v6, v4) )
            break;
          v8 = v5++;
          v9 = *v8;
          *v8 = 0;
          *v8 = *v6;
          *v6 = v9;
        }
        ++v6;
      }
      while ( v6 < a3 );
      v7 = v26;
      v25 = v6;
      v22 = v5;
    }
    v10 = v7 == a2;
    if ( v7 <= a2 )
      goto LABEL_28;
    v11 = v26;
    v12 = v26 - 1;
    while ( (unsigned __int8)Windows::Internal::operator<(v12, v4) )
    {
LABEL_24:
      v14 = a2;
      --v11;
      --v12;
      if ( a2 >= v11 )
        goto LABEL_27;
    }
    if ( !(unsigned __int8)Windows::Internal::operator<(v4, v12) )
    {
      v13 = *--v4;
      *v4 = 0;
      *v4 = *v12;
      *v12 = v13;
      goto LABEL_24;
    }
    v14 = a2;
LABEL_27:
    v5 = v22;
    v26 = v11;
    v7 = v11;
    v10 = v11 == v14;
    v6 = v25;
LABEL_28:
    if ( !v10 )
    {
      v26 = --v7;
      if ( v6 != a3 )
      {
        v19 = *v6;
        *v6 = 0;
        *v6++ = *v7;
        *v7 = v19;
        continue;
      }
      if ( v7 == --v4 )
      {
        v18 = *v4;
      }
      else
      {
        v18 = *v7;
        *v7 = 0;
        *v7 = *v4;
      }
      --v5;
      *v4 = 0;
      v22 = v5;
      *v4 = *v5;
      *v5 = v18;
      goto LABEL_13;
    }
    break;
  }
  if ( v6 != a3 )
  {
    if ( v5 != v6 )
    {
      v15 = *v4;
      *v4 = 0;
      *v4 = *v5;
      *v5 = v15;
    }
    ++v25;
    v16 = v4;
    ++v5;
    ++v4;
    v22 = v5;
    v17 = *v16;
    *v16 = 0;
    *v16 = *v6;
    v7 = v26;
    *v6 = v17;
    v6 = v25;
    goto LABEL_13;
  }
  result = a1;
  *a1 = v4;
  a1[1] = v5;
  return result;
}
