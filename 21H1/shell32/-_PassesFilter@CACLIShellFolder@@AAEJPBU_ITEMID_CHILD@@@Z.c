/*
 * XREFs of ?_PassesFilter@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B55491
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B552A5 (-_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CACLIShellFolder::_PassesFilter(CACLIShellFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // edx
  int v4; // ecx
  const struct _ITEMID_CHILD *v6; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  v6 = a2;
  if ( (*((_BYTE *)this + 580) & 0x30) != 0 )
  {
    v4 = *((_DWORD *)this + 9);
    v7 = 1879048192;
    v2 = (*(int (__fastcall **)(_DWORD, _DWORD, int, int, const struct _ITEMID_CHILD **, int *))(*(_DWORD *)v4 + 36))(
           *(_DWORD *)(*(_DWORD *)v4 + 36),
           0,
           v4,
           1,
           &v6,
           &v7);
    if ( v2 >= 0 && ((v7 & 0x50000000) == 0 || (v7 & 0x20000000) == 0 && (*((_BYTE *)this + 580) & 0x20) != 0) )
      return -2147467259;
  }
  return v2;
}
