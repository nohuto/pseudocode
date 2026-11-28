/*
 * XREFs of ?InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A2A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090 (-InitNew@CCDBurn@@UAGJXZ.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD (-_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_PrepWiz@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x69A323EE (-_PrepWiz@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 */

int __thiscall CCDBurn::InvokeCommand(
        const struct ICIVERBTOIDMAP *ecx0,
        IUnknown **this,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int result; // eax
  const struct _GUID *v4; // ecx
  struct _CMINVOKECOMMANDINFO *v5; // [esp-10h] [ebp-14h]
  int v6; // [esp-Ch] [ebp-10h]
  int v7; // [esp-8h] [ebp-Ch]
  int v8; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  result = SHMapICIVerbToCmdID((struct _CMINVOKECOMMANDINFO *)&v8, ecx0, savedregs);
  if ( result >= 0 )
  {
    if ( v8 == 1 )
    {
      result = CCDBurn::InitNew(v4, this + 6);
      if ( result >= 0 )
        return CCDBurn::_PrepWiz((CCDBurn *)(this - 3), v5, v6, v7);
    }
    else if ( v8 == 2 )
    {
      return CCDBurn::_CleanUp((CCDBurn *)(this - 3), a3, 1);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
