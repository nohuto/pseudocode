/*
 * XREFs of _CMoveToCommand_CreateInstance@12 @ 0x698E4140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CMoveToCommand_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  _DWORD **v3; // eax
  _DWORD **v4; // edi
  int v5; // ebx

  *a3 = 0;
  v3 = (_DWORD **)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0;
    *v3 = &CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'};
    v3[2] = &CCopyMoveToMenuCommand::`vftable'{for `IExplorerCommand'};
    v3[3] = (_DWORD *)1;
    *((_BYTE *)v3 + 16) = 0;
  }
  else
  {
    v4 = 0;
  }
  v5 = -2147024882;
  if ( v4 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v4)(**v4, v4, a2, a3);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  }
  return v5;
}
