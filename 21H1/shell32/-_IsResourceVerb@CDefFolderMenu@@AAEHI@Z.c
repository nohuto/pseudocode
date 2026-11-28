/*
 * XREFs of ?_IsResourceVerb@CDefFolderMenu@@AAEHI@Z @ 0x69A77D32
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDefFolderMenu::_IsResourceVerb(CDefFolderMenu *this, unsigned int a2)
{
  int result; // eax
  unsigned int v3; // ecx

  result = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 16 )
      break;
    if ( a2 == dword_6987DA28[v3] )
      result = 1;
    v3 += 2;
  }
  while ( !result );
  return result;
}
