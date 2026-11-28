/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AAEXXZ @ 0x698CA791
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z @ 0x698CA6B0 (-OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

void __thiscall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  SHRegGetBOOLWithREGSAM((HKEY)&stru_69840EA8, 0, v3, v2, 0);
  *((_BYTE *)this + 261) = *(_DWORD *)v3 != 0;
}
