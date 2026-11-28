/*
 * XREFs of ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AAE?AW4TRIBIT@@XZ @ 0x6994A843
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDefFolderMenu::_IsResourceVerbBeingInvoked(int this)
{
  unsigned int v2; // esi
  int v3; // edi

  v2 = 0;
  v3 = 0;
  if ( *(_DWORD *)(this + 716) == 1 )
  {
    v3 = 2;
    do
    {
      if ( v2 >= 32 )
        break;
      if ( !StrCmpICW(**(LPCWSTR **)(this + 712), (&off_69804090)[v2]) )
        v3 = 1;
      v2 += 4;
    }
    while ( v3 != 1 );
  }
  return v3;
}
