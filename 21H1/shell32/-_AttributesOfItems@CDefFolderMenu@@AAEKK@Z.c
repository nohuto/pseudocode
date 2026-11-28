/*
 * XREFs of ?_AttributesOfItems@CDefFolderMenu@@AAEKK@Z @ 0x698B2D28
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z @ 0x698B272F (-_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetAttributesFromDataObject@16 @ 0x698B2D90 (_SHGetAttributesFromDataObject@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CDefFolderMenu::_AttributesOfItems(IDataObject **this, DWORD dwAttributeMask)
{
  DWORD v2; // eax
  HRESULT v4; // ecx
  IDataObject *v6; // ecx
  IDataObject *v7; // edx
  DWORD pdwAttributes; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  pdwAttributes = 0;
  if ( this[16] )
  {
    v4 = SHGetAttributesFromDataObject(this[16], dwAttributeMask, &pdwAttributes, 0);
    v2 = pdwAttributes;
  }
  else
  {
    v4 = 1;
  }
  if ( v4 == 1 )
  {
    v6 = this[19];
    pdwAttributes = dwAttributeMask;
    if ( v6
      && (v7 = this[33]) != 0
      && ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, DWORD, IAdviseSink *, DWORD *), IDataObject *, IDataObject *, IDataObject *, DWORD *))v6->DAdvise)(
           v6->DAdvise,
           v6,
           v7,
           this[32],
           &pdwAttributes) >= 0 )
    {
      v2 = pdwAttributes;
    }
    else
    {
      v2 = 0;
    }
  }
  return dwAttributeMask & v2;
}
