/*
 * XREFs of ?RealMessage@CHomeGroupUserGroupedViewCB@@UAGJIIJ@Z @ 0x69C487B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CHomeGroupUserGroupedViewCB::RealMessage(
        CHomeGroupUserGroupedViewCB *this,
        unsigned int a2,
        unsigned int cchBufferMax,
        LPWSTR lpBuffer)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, unsigned int, LPWSTR); // ecx

  if ( a2 == 54 || a2 == 101 )
    return LoadStringW(g_hinst, 0x8954u, lpBuffer, cchBufferMax);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, LPWSTR))(**((_DWORD **)this + 10) + 12);
  return v4(v4, *((_DWORD *)this + 10), a2, cchBufferMax, lpBuffer);
}
