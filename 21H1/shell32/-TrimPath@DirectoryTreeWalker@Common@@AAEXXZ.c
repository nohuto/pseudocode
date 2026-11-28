/*
 * XREFs of ?TrimPath@DirectoryTreeWalker@Common@@AAEXXZ @ 0x69CEA2FA
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Common::DirectoryTreeWalker::TrimPath(Common::DirectoryTreeWalker *this)
{
  int v1; // eax
  int v2; // esi
  _WORD *v3; // edx

  v1 = *((_DWORD *)this + 2) - 1;
  if ( *((_DWORD *)this + 2) != 1 )
  {
    v2 = *((_DWORD *)this + 1);
    v3 = (_WORD *)(v2 + 2 * v1);
    while ( *v3 != 92 )
    {
      --v3;
      if ( !--v1 )
        goto LABEL_7;
    }
    *(_WORD *)(v2 + 2 * v1) = 0;
  }
LABEL_7:
  *((_DWORD *)this + 2) = v1;
}
