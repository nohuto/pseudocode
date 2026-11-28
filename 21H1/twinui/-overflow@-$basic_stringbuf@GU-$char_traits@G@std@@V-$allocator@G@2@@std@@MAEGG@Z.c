/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGG@Z @ 0x10256980
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::overflow(int this, __int16 a2)
{
  __int16 result; // ax
  unsigned int *v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // edx
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // edx
  _WORD **v10; // edx
  _WORD *v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // ebx
  void *v16; // edx
  unsigned int v17; // ecx
  int *v18; // eax
  int v19; // ecx
  int *v20; // eax
  _DWORD *v21; // ecx
  int v22; // edx
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  _WORD **v26; // ecx
  _WORD *v27; // edx
  size_t v28; // [esp-4h] [ebp-18h]
  unsigned int v29; // [esp+Ch] [ebp-8h]
  int v30; // [esp+Ch] [ebp-8h]
  int v31; // [esp+10h] [ebp-4h]
  void *v32; // [esp+10h] [ebp-4h]

  result = -1;
  if ( (*(_BYTE *)(this + 60) & 2) != 0 )
    return result;
  if ( a2 == -1 )
    return 0;
  if ( (*(_BYTE *)(this + 60) & 8) != 0 )
  {
    v4 = *(unsigned int **)(this + 32);
    v5 = *v4;
    if ( *v4 )
    {
      v6 = *(_DWORD *)(this + 56);
      if ( v5 < v6 )
      {
        v7 = **(_DWORD **)(this + 48);
        *v4 = v6;
        **(_DWORD **)(this + 48) = (int)(v5 + 2 * v7 - v6) >> 1;
      }
    }
  }
  v8 = **(_DWORD **)(this + 32);
  if ( v8 )
  {
    v9 = *(_DWORD **)(this + 48);
    v31 = 2 * *v9;
    if ( v8 < v8 + v31 )
    {
      result = a2;
      --*v9;
      v10 = *(_WORD ***)(this + 32);
      v11 = (*v10)++;
      *v11 = a2;
      return result;
    }
    v12 = (int)(v31 + v8 - **(_DWORD **)(this + 12)) >> 1;
  }
  else
  {
    v12 = 0;
  }
  v13 = 32;
  if ( v12 >> 1 >= 0x20 )
    v13 = v12 >> 1;
  do
  {
    if ( 0x7FFFFFFF - v13 >= v12 )
      break;
    v13 >>= 1;
  }
  while ( v13 );
  if ( !v13 )
    return -1;
  v14 = v13 + v12;
  v15 = 0;
  v29 = v13 + v12;
  if ( v13 + v12 )
  {
    if ( v14 > 0x7FFFFFFF || (v15 = (int)operator new(2 * v14)) == 0 )
      std::_Xbad_alloc();
  }
  v16 = **(void ***)(this + 12);
  v32 = v16;
  if ( v12 )
  {
    LODWORD(v28) = 2 * v12;
    memcpy((void *)v15, v16, v28);
    v16 = v32;
  }
  v17 = v29;
  v30 = 2 * v29;
  if ( v12 )
  {
    v21 = *(_DWORD **)(this + 16);
    *(_DWORD *)(this + 56) = v15 + 2 * ((*(_DWORD *)(this + 56) - (int)v16) >> 1);
    v22 = v15 + 2 * ((**(_DWORD **)(this + 32) - (int)v16) >> 1);
    *v21 = v15 + 2 * ((*v21 - (int)v32) >> 1);
    **(_DWORD **)(this + 32) = v22;
    **(_DWORD **)(this + 48) = (v15 + v30 - v22) >> 1;
    if ( (*(_BYTE *)(this + 60) & 4) == 0 )
    {
      v23 = v15 + 2 * ((**(_DWORD **)(this + 28) - (int)v32) >> 1);
      v24 = (**(_DWORD **)(this + 32) + 2 - v23) >> 1;
      **(_DWORD **)(this + 12) = v15;
      **(_DWORD **)(this + 28) = v23;
      **(_DWORD **)(this + 44) = v24;
      goto LABEL_31;
    }
    **(_DWORD **)(this + 12) = v15;
    v20 = *(int **)(this + 28);
    goto LABEL_29;
  }
  v18 = *(int **)(this + 16);
  *(_DWORD *)(this + 56) = v15;
  *v18 = v15;
  **(_DWORD **)(this + 32) = v15;
  **(_DWORD **)(this + 48) = v17;
  v19 = *(_DWORD *)(this + 60);
  **(_DWORD **)(this + 12) = v15;
  v20 = *(int **)(this + 28);
  if ( (v19 & 4) != 0 )
  {
LABEL_29:
    *v20 = 0;
    **(_DWORD **)(this + 44) = v15 >> 1;
    goto LABEL_31;
  }
  *v20 = v15;
  **(_DWORD **)(this + 44) = 1;
LABEL_31:
  v25 = *(_DWORD *)(this + 60);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v32);
    v25 = *(_DWORD *)(this + 60);
  }
  *(_DWORD *)(this + 60) = v25 | 1;
  --**(_DWORD **)(this + 48);
  v26 = *(_WORD ***)(this + 32);
  v27 = (*v26)++;
  result = a2;
  *v27 = a2;
  return result;
}
