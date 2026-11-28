/*
 * XREFs of ?seekoff@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAE?AV?$fpos@H@2@_JHH@Z @ 0x10256C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int *__thiscall std::basic_stringbuf<unsigned short>::seekoff(
        int this,
        unsigned int *a2,
        __int64 a3,
        int a4,
        char a5)
{
  unsigned int *v6; // ecx
  unsigned int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edi
  unsigned int v11; // esi
  int v12; // ecx
  _DWORD *v13; // edx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int *result; // eax
  unsigned int v19; // [esp+Ch] [ebp-4h]
  unsigned int v20; // [esp+Ch] [ebp-4h]
  unsigned int v21; // [esp+Ch] [ebp-4h]

  v6 = *(unsigned int **)(this + 32);
  v7 = *v6;
  if ( *v6 && *(_DWORD *)(this + 56) < v7 )
    *(_DWORD *)(this + 56) = v7;
  if ( (a5 & 1) == 0 || (v8 = **(_DWORD **)(this + 28)) == 0 )
  {
    if ( (a5 & 2) == 0 || (v20 = *v6) == 0 )
    {
      v10 = HIDWORD(a3);
      v11 = a3;
      if ( !a3 )
        goto LABEL_35;
      goto LABEL_34;
    }
    if ( a4 == 2 )
    {
      v16 = *(_DWORD *)(this + 56);
    }
    else
    {
      if ( a4 != 1 )
      {
        if ( a4 )
        {
          v11 = std::_BADOFF;
          v10 = -1;
        }
        else
        {
          v10 = HIDWORD(a3);
          v11 = a3;
        }
LABEL_30:
        if ( v10 >= 0 )
        {
          v17 = **(_DWORD **)(this + 12);
          if ( __SPAIR64__(v10, v11) <= (*(_DWORD *)(this + 56) - v17) >> 1 )
          {
            v21 = v11 + ((int)(v17 - v20) >> 1);
            **(_DWORD **)(this + 48) -= v21;
            **(_DWORD **)(this + 32) += 2 * v21;
            goto LABEL_35;
          }
        }
LABEL_34:
        v11 = std::_BADOFF;
        v10 = -1;
        goto LABEL_35;
      }
      v16 = *v6;
    }
    v10 = (unsigned __int64)(((int)(v16 - **(_DWORD **)(this + 12)) >> 1) + a3) >> 32;
    v11 = ((int)(v16 - **(_DWORD **)(this + 12)) >> 1) + a3;
    goto LABEL_30;
  }
  if ( a4 != 2 )
  {
    if ( a4 == 1 )
    {
      if ( (a5 & 2) == 0 )
      {
        v9 = **(_DWORD **)(this + 28);
        goto LABEL_11;
      }
    }
    else if ( !a4 )
    {
      v10 = HIDWORD(a3);
      v11 = a3;
      goto LABEL_15;
    }
    v11 = std::_BADOFF;
    v10 = -1;
    goto LABEL_15;
  }
  v9 = *(_DWORD *)(this + 56);
LABEL_11:
  v10 = (unsigned __int64)(((v9 - **(_DWORD **)(this + 12)) >> 1) + a3) >> 32;
  v11 = ((v9 - **(_DWORD **)(this + 12)) >> 1) + a3;
LABEL_15:
  if ( v10 < 0 )
    goto LABEL_34;
  v12 = **(_DWORD **)(this + 12);
  if ( __SPAIR64__(v10, v11) > (*(_DWORD *)(this + 56) - v12) >> 1 )
    goto LABEL_34;
  v19 = v11 + ((v12 - v8) >> 1);
  **(_DWORD **)(this + 44) -= v19;
  **(_DWORD **)(this + 28) += 2 * v19;
  if ( (a5 & 2) != 0 )
  {
    v13 = *(_DWORD **)(this + 32);
    if ( *v13 )
    {
      v14 = **(_DWORD **)(this + 28);
      v15 = *v13 + 2 * **(_DWORD **)(this + 48) - v14;
      *v13 = v14;
      **(_DWORD **)(this + 48) = v15 >> 1;
    }
  }
LABEL_35:
  result = a2;
  a2[1] = v10;
  *a2 = v11;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  return result;
}
