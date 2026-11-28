/*
 * XREFs of sub_1801E5DC8 @ 0x1801E5DC8
 * Callers:
 *     sub_1801E3360 @ 0x1801E3360 (sub_1801E3360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E5DC8(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx

  v3 = *(_DWORD *)(a1 + 3084);
  v4 = *(_DWORD *)(a1 + 3092);
  v6 = 0;
  v7 = 0;
  if ( v3 )
  {
    while ( *(_WORD *)(a1 + 48LL * v4) != a2 )
    {
      ++v7;
      v4 = v4 + 1 < v3 ? v4 + 1 : 0;
      if ( v7 >= v3 )
        return v6;
    }
    v6 = 1;
    v8 = a1 + 48LL * v4;
    v9 = *(_DWORD *)(v8 + 4);
    *(_WORD *)(a3 + 4) = 0;
    *(_DWORD *)a3 = v9;
    *(_OWORD *)(a3 + 68) = *(_OWORD *)(v8 + 8);
    v10 = *(_DWORD *)(v8 + 24);
    *(_WORD *)(a3 + 88) = 0;
    *(_DWORD *)(a3 + 84) = v10;
    *(_OWORD *)(a3 + 152) = *(_OWORD *)(v8 + 28);
    *(_DWORD *)(a3 + 168) = *(_DWORD *)(v8 + 44);
    *(_DWORD *)(a1 + 3092) = v4;
  }
  return v6;
}
