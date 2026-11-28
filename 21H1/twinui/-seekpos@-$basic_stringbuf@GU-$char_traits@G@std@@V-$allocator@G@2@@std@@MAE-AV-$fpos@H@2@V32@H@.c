/*
 * XREFs of ?seekpos@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAE?AV?$fpos@H@2@V32@H@Z @ 0x10256E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall std::basic_stringbuf<unsigned short>::seekpos(
        int this,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8)
{
  signed __int64 v9; // kr00_8
  unsigned int *v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  _DWORD *v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int result; // eax
  int v18; // [esp+Ch] [ebp-4h]
  int v19; // [esp+Ch] [ebp-4h]
  int v20; // [esp+Ch] [ebp-4h]

  v10 = *(unsigned int **)(this + 32);
  v9 = a3 + a4;
  v11 = *v10;
  if ( *v10 && *(_DWORD *)(this + 56) < v11 )
    *(_DWORD *)(this + 56) = v11;
  if ( v9 != (std::_BADOFF | 0xFFFFFFFF00000000uLL) )
  {
    if ( (a8 & 1) != 0 && (v18 = **(_DWORD **)(this + 28)) != 0 )
    {
      if ( v9 >= 0 )
      {
        v12 = **(_DWORD **)(this + 12);
        if ( v9 <= (*(_DWORD *)(this + 56) - v12) >> 1 )
        {
          v19 = v9 + ((v12 - v18) >> 1);
          **(_DWORD **)(this + 44) -= v19;
          **(_DWORD **)(this + 28) += 2 * v19;
          if ( (a8 & 2) != 0 )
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
          goto LABEL_18;
        }
      }
    }
    else if ( (a8 & 2) != 0 )
    {
      if ( *v10 )
      {
        if ( v9 >= 0 )
        {
          v16 = **(_DWORD **)(this + 12);
          if ( v9 <= (*(_DWORD *)(this + 56) - v16) >> 1 )
          {
            v20 = v9 + ((v16 - **(_DWORD **)(this + 32)) >> 1);
            **(_DWORD **)(this + 48) -= v20;
            **(_DWORD **)(this + 32) += 2 * v20;
            goto LABEL_18;
          }
        }
      }
    }
    v9 = std::_BADOFF | 0xFFFFFFFF00000000uLL;
  }
LABEL_18:
  result = a2;
  *(_QWORD *)a2 = v9;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
