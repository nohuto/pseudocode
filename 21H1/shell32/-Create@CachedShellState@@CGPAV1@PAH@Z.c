/*
 * XREFs of ?Create@CachedShellState@@CGPAV1@PAH@Z @ 0x69911977
 * Callers:
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 * Callees:
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 *     ?Destroy@CachedShellState@@QAEXXZ @ 0x6996C525 (-Destroy@CachedShellState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

void **__thiscall CachedShellState::Create(_DWORD *this)
{
  void **v1; // eax
  void **v2; // esi
  int v3; // edi
  HKEY v4; // ebx
  LSTATUS v5; // eax
  DWORD v6; // eax
  HLOCAL v7; // eax
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  DWORD pcbData; // [esp+10h] [ebp-8h] BYREF

  v1 = (void **)operator new(8u, (const struct std::nothrow_t *)&std::nothrow);
  v2 = v1;
  v3 = 0;
  if ( v1 )
  {
    *v1 = 0;
    v1[1] = 0;
  }
  else
  {
    v2 = 0;
  }
  if ( !v2 )
    return 0;
  v4 = (HKEY)SHGetShellKeyEx(1, 0, 0, 1);
  if ( v4 )
  {
    v5 = SHQueryValueExW(v4, L"ShellState", 0, 0, 0, &pcbData);
    v6 = v5 == 0 ? pcbData : 0;
    pcbData = v6;
    if ( v6 <= 0x24 )
      v6 = 36;
    LODWORD(v9) = v6;
    v7 = LocalAlloc(0x40u, v9);
    v2[1] = v7;
    if ( v7 && !SHQueryValueExW(v4, L"ShellState", 0, 0, v7, &pcbData) && *(_DWORD *)v2[1] == pcbData )
      v3 = 1;
    RegCloseKey(v4);
  }
  if ( !v2[1] )
  {
    CachedShellState::Destroy((CachedShellState *)v2);
    return 0;
  }
  if ( !v3 )
    memset(v2[1], 0, 0x24u);
  *this = CachedShellState::_UpdateSettings((CachedShellState *)v2);
  return v2;
}
