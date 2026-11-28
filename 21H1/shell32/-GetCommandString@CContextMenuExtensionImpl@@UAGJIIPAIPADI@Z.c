/*
 * XREFs of ?GetCommandString@CContextMenuExtensionImpl@@UAGJIIPAIPADI@Z @ 0x69A76070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 */

int __stdcall CContextMenuExtensionImpl::GetCommandString(
        CContextMenuExtensionImpl *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        struct ICIVERBTOIDMAP *cchBufferMax)
{
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  char *v10; // [esp+0h] [ebp-Ch]
  const struct ICIVERBTOIDMAP *v11; // [esp+4h] [ebp-8h]

  if ( a3 )
  {
    if ( a3 == 1 )
    {
LABEL_9:
      v8 = (*(int (__thiscall **)(CContextMenuExtensionImpl *))(*(_DWORD *)this + 48))(this);
      return SHMapCmdIDToHelpText(a3, a2, g_hinst, v8, lpBuffer, cchBufferMax, v10, (unsigned int)v11);
    }
    if ( a3 == 2 )
    {
LABEL_8:
      v7 = (*(int (__thiscall **)(CContextMenuExtensionImpl *))(*(_DWORD *)this + 48))(this);
      return _CmdIDToMap(a3 & 4, a2, v7, (int)v10, v11) == 0;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return -2147467263;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v9 = (*(int (__thiscall **)(CContextMenuExtensionImpl *))(*(_DWORD *)this + 48))(this);
  return SHMapCmdIDToVerb(a3, v9, lpBuffer, cchBufferMax, v10, (unsigned int)v11);
}
