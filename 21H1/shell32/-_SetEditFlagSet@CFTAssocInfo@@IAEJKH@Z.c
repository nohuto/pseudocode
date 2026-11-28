/*
 * XREFs of ?_SetEditFlagSet@CFTAssocInfo@@IAEJKH@Z @ 0x69C6041D
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UAGJKH@Z @ 0x69C5F330 (-SetBOOL@CFTAssocInfo@@UAGJKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z @ 0x69C60117 (-_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z.c)
 */

int __thiscall CFTAssocInfo::_SetEditFlagSet(CFTAssocInfo *this, unsigned int a2, int a3)
{
  int v3; // ebx
  bool v5; // sf
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v9; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v10 = 0;
  v5 = CFTAssocInfo::_GetProgIDEditFlags(this, &v10) < 0;
  v6 = 0;
  if ( !v5 )
    v6 = v10;
  if ( a2 != 1 )
    return -2147467259;
  v7 = a3 ? v6 | 0x10000 : v6 & 0xFFFEFFFF;
  v10 = v7;
  v9 = v7;
  if ( !(*(int (__thiscall **)(char *, _DWORD, const wchar_t *, unsigned int *, int, int, int))(*((_DWORD *)this + 1)
                                                                                              + 40))(
          (char *)this + 4,
          0,
          L"EditFlags",
          &v9,
          4,
          4,
          -1) )
    return -2147467259;
  return v3;
}
