/*
 * XREFs of _AslEnvExpandStrings@24 @ 0x100F2103
 * Callers:
 *     _AslEnvExpandStrings2@28 @ 0x100F204A (_AslEnvExpandStrings2@28.c)
 * Callees:
 *     _AslEnvVarQuery@24 @ 0x100F223F (_AslEnvVarQuery@24.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslEnvExpandStrings(int a1, _WORD *a2, unsigned int a3, _WORD *a4, unsigned int a5, _DWORD *a6)
{
  int result; // eax
  unsigned int v8; // edi
  _WORD *v10; // edx
  int v11; // ecx
  int v12; // ecx
  int v13; // eax
  __int16 v14; // [esp+Ch] [ebp-28h]
  _WORD *v16; // [esp+14h] [ebp-20h]
  unsigned int v17; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-18h]
  _WORD *v19; // [esp+20h] [ebp-14h]
  int v20; // [esp+24h] [ebp-10h]
  unsigned int v21; // [esp+28h] [ebp-Ch]
  int v22; // [esp+2Ch] [ebp-8h]
  _WORD *v23; // [esp+30h] [ebp-4h]

  result = 0;
  v8 = a3;
  v10 = a4;
  v11 = 0;
  v19 = a2;
  v20 = 0;
  v22 = 0;
  if ( !a3 )
  {
LABEL_11:
    if ( a5 )
      *v10 = 0;
    else
      result = -1073741789;
    goto LABEL_13;
  }
  v23 = a4;
  do
  {
    v14 = *a2;
    v12 = v22;
    v10 = v23;
    if ( *a2 != 37 )
      goto LABEL_4;
    v21 = 0;
    ++a2;
    v18 = v8 - 1;
    v16 = a2;
    result = v20;
    if ( v8 == 1 )
      goto LABEL_25;
    do
    {
      if ( *a2 == 37 )
        break;
      ++a2;
      ++v21;
    }
    while ( v21 < v18 );
    v12 = v22;
    v10 = v23;
    if ( !v21 || (v10 = v23, v21 >= v18) )
    {
LABEL_25:
      a2 = v19;
LABEL_4:
      if ( result != -1073741789 )
      {
        if ( a5 <= 1 )
        {
          v20 = -1073741789;
        }
        else
        {
          --a5;
          *v10++ = v14;
          v23 = v10;
        }
      }
      v11 = v12 + 1;
      --v8;
LABEL_8:
      v22 = v11;
      goto LABEL_9;
    }
    v13 = AslEnvVarQuery(a1, v16, v21, v23, a5, &v17);
    if ( v13 == -1073741789 )
    {
      v11 = v17 - 1 + v22;
      v20 = -1073741789;
      v8 += -2 - v21;
LABEL_28:
      v10 = v23;
      goto LABEL_8;
    }
    if ( v13 < 0 )
    {
      if ( v13 != -1073741568 )
        AslLogCallPrintf(1, "AslEnvExpandStrings", 639, "AslEnvVarQuery failed [%x]", v13);
      v8 = v18;
      v11 = v22 + 1;
      a2 = v19;
      goto LABEL_28;
    }
    v11 = v17 + v22;
    v8 += -2 - v21;
    v22 += v17;
    if ( a5 <= v17 )
    {
      v20 = -1073741789;
      v10 = v23;
    }
    else
    {
      a5 -= v17;
      v10 = &v23[v17];
      v23 = v10;
    }
LABEL_9:
    result = v20;
    v19 = ++a2;
  }
  while ( v8 );
  if ( v20 != -1073741789 )
    goto LABEL_11;
LABEL_13:
  if ( a6 )
    *a6 = v11 + 1;
  return result;
}
