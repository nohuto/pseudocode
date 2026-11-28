/*
 * XREFs of ?HasItems@CShellFolderSet@@UAGJPAH@Z @ 0x698F7D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 */

int __stdcall CShellFolderSet::HasItems(CShellFolderSet *this, int *a2)
{
  int v2; // eax
  BOOL v3; // ecx
  int v4; // edx
  int *v6; // eax
  int v7; // eax

  v2 = *((_DWORD *)this + 11);
  if ( v2 )
  {
    v3 = v2 == 1;
    v4 = 0;
LABEL_3:
    *a2 = v3;
    return v4;
  }
  v4 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    v6 = (int *)*((_DWORD *)this + 12);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v3 = v7 > 0;
    goto LABEL_3;
  }
  *a2 = 1;
  if ( !*((_DWORD *)this + 13) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 8), 1);
  return 1;
}
