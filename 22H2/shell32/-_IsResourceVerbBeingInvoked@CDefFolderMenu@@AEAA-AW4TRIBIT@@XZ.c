/*
 * XREFs of ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x1800540AC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180053970 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::_IsResourceVerbBeingInvoked(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v4; // rdi

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1368) == 1LL )
  {
    v1 = 2;
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= 8 )
        break;
      if ( !StrCmpICW(**(LPCWSTR **)(a1 + 1360), (&off_1805BD530)[3 * v4]) )
        v1 = 1;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v1 != 1 );
  }
  return v1;
}
