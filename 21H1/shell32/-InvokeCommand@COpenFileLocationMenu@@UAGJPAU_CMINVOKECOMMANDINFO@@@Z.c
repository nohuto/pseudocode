/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B31DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624 (-_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z.c)
 */

int __stdcall COpenFileLocationMenu::InvokeCommand(COpenFileLocationMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int result; // eax
  const struct ICIVERBTOIDMAP *v3; // [esp+0h] [ebp-8h]
  unsigned int *v4; // [esp+4h] [ebp-4h] BYREF

  result = SHMapICIVerbToCmdID((unsigned int)&off_69827BB0, (int)a2, (struct _CMINVOKECOMMANDINFO *)&v4, v3, v4);
  if ( result >= 0 )
  {
    if ( v4 )
      return -2147467259;
    else
      return COpenFileLocationMenu::_OpenFileLocation(
               (COpenFileLocationMenu *)((char *)this - 8),
               (a2->fMask & 0x50000000) == 0);
  }
  return result;
}
