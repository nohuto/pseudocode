/*
 * XREFs of ?InvokeCommand@CContextMenuExtensionImpl@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A76850
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 */

int __stdcall CContextMenuExtensionImpl::InvokeCommand(
        CContextMenuExtensionImpl *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // eax
  int result; // eax
  const struct ICIVERBTOIDMAP *v4; // [esp+0h] [ebp-Ch]
  unsigned int *v5; // [esp+4h] [ebp-8h]
  void *v6; // [esp+8h] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(CContextMenuExtensionImpl *))(*(_DWORD *)this + 48))(this);
  result = SHMapICIVerbToCmdID(v2, (int)a2, (struct _CMINVOKECOMMANDINFO *)&v6, v4, v5);
  if ( result >= 0 )
    return (*(int (__thiscall **)(CContextMenuExtensionImpl *, void *, struct _CMINVOKECOMMANDINFO *))(*(_DWORD *)this + 36))(
             this,
             v6,
             a2);
  return result;
}
