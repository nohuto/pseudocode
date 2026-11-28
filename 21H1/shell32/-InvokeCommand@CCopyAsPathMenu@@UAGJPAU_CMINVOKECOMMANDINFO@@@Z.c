/*
 * XREFs of ?InvokeCommand@CCopyAsPathMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 */

int __stdcall CCopyAsPathMenu::InvokeCommand(struct IDataObject **this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // esi
  const struct ICIVERBTOIDMAP *v4; // [esp+0h] [ebp-8h]
  unsigned int *v5; // [esp+4h] [ebp-4h] BYREF

  v2 = -2147024809;
  if ( SHMapICIVerbToCmdID((unsigned int)&off_6982A6F8, (int)a2, (struct _CMINVOKECOMMANDINFO *)&v5, v4, v5) >= 0 && !v5 )
    return CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)(this - 2), this[4]);
  return v2;
}
