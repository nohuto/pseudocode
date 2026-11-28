/*
 * XREFs of _CreateMRUListW@4 @ 0x698EEB7B
 * Callers:
 *     ?Initialize@CACLMRU@@UAGJPBGK@Z @ 0x698EEA80 (-Initialize@CACLMRU@@UAGJPBGK@Z.c)
 *     ?OpenRunDlgMRU@@YGPAXXZ @ 0x69AA4118 (-OpenRunDlgMRU@@YGPAXXZ.c)
 *     ?Init@CMRUEnumHandlers@@QAEHPBG@Z @ 0x69AB8696 (-Init@CMRUEnumHandlers@@QAEHPBG@Z.c)
 *     ?OpenWithListOpen@@YGJPBGPAPAX@Z @ 0x69AB91AA (-OpenWithListOpen@@YGJPBGPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall CreateMRUListW(void *a1)
{
  int (__thiscall *v1)(_DWORD, void *); // esi

  v1 = (int (__thiscall *)(_DWORD, void *))dword_69D42D84;
  if ( dword_69D42D84 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D84, 400);
    v1 = (int (__thiscall *)(_DWORD, void *))dword_69D42D84;
  }
  if ( v1 )
    return v1(v1, a1);
  else
    return 0;
}
