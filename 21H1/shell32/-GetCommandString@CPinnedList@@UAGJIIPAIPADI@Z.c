/*
 * XREFs of ?GetCommandString@CPinnedList@@UAGJIIPAIPADI@Z @ 0x69C38BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPinnedList::GetCommandString(
        CPinnedList *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        PSTR pszDst,
        int cchBuf)
{
  char *v6; // esi
  unsigned __int16 *v7; // ebx
  int result; // eax
  unsigned int v9; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-218h]
  unsigned int v11[130]; // [esp+10h] [ebp-20Ch] BYREF

  v6 = pszDst;
  v7 = 0;
  if ( (a3 & 0xFFFFFFFB) != 0 )
  {
    if ( (a3 & 0xFFFFFFFB) == 1 && a2 < 2 )
    {
      v6 = pszDst;
      if ( (*(int (__thiscall **)(char *, unsigned int, unsigned int *, int))(*((_DWORD *)this - 1) + 68))(
             (char *)this - 4,
             a2,
             v11,
             260) >= 0 )
        v7 = (unsigned __int16 *)v11;
    }
  }
  else if ( a2 < 2 )
  {
    v6 = pszDst;
    v7 = (unsigned __int16 *)(*(int (__thiscall **)(char *, unsigned int))(*((_DWORD *)this - 1) + 76))(
                               (char *)this - 4,
                               a2);
  }
  result = -2147467263;
  if ( v7 )
  {
    if ( (a3 & 4) != 0 )
      return StringCchCopyW(cchBuf, v6, v7, v9, v10);
    else
      return SHUnicodeToAnsi(v7, v6, cchBuf) != 0 ? 0 : -2147467259;
  }
  return result;
}
