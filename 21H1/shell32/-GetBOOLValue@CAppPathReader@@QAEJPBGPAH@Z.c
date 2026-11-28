/*
 * XREFs of ?GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z @ 0x698FA94E
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YGHXZ @ 0x698FA83A (-_DontUseDesktopChangeRouter@@YGHXZ.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ @ 0x698FAA3C (-_EnsureHKCUPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ @ 0x698FAB8F (-_EnsureHKLMPathKey@CAppPathReader@@AAEJXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

int __thiscall CAppPathReader::GetBOOLValue(HKEY *this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  int *v6; // [esp+4h] [ebp-4h]

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( result >= 0 )
    result = SHRegGetBOOLWithREGSAM((HKEY)&stru_6983F51C, 0, a3, v5, v6);
  if ( result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( result >= 0 )
      return SHRegGetBOOLWithREGSAM((HKEY)&stru_6983F51C, 0, a3, v5, v6);
  }
  return result;
}
