/*
 * XREFs of ?OrderItem_Merge@@YGPAXIPAX0J@Z @ 0x69CD7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OrderItem_FreeIconInfo@@YGXPAUORDERITEM@@@Z @ 0x69C484D3 (-OrderItem_FreeIconInfo@@YGXPAUORDERITEM@@@Z.c)
 */

_DWORD *__stdcall OrderItem_Merge(UINT uMsg, _DWORD *pvDest, _DWORD *pvSrc, LPARAM lParam)
{
  _DWORD *v4; // ebx
  int v5; // ecx

  v4 = pvDest;
  if ( uMsg == 1 )
  {
    pvDest[1] = pvSrc[1];
    if ( pvSrc[4] || pvSrc[6] )
    {
      v5 = *(_DWORD *)(lParam + 8);
      if ( v5 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v5 + 28))(
                *(_DWORD *)(*(_DWORD *)v5 + 28),
                v5,
                0x80000000,
                *pvDest,
                *pvSrc) )
        {
          OrderItem_FreeIconInfo(pvDest);
          pvDest[3] = pvSrc[3];
          pvDest[4] = pvSrc[4];
          pvDest[5] = pvSrc[5];
          pvDest[6] = pvSrc[6];
          pvSrc[3] = 0;
          pvSrc[4] = 0;
          pvSrc[5] = 0;
          pvSrc[6] = 0;
        }
      }
    }
  }
  else if ( uMsg - 2 <= 1 )
  {
    return 0;
  }
  return v4;
}
