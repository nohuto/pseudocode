/*
 * XREFs of ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120 (-SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530 (-Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC (-ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z @ 0x6994EF1C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0 (-WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z @ 0x6995C200 (-GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z @ 0x6995C2D0 (-GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z @ 0x69D0C4E4 (-IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall DesktopDictionary::GetDesktop(DesktopDictionary *this, unsigned int a2, struct DesktopData **a3)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  const char *v8; // [esp+4h] [ebp-4h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]
  int savedregsb; // [esp+8h] [ebp+0h]

  if ( a2 >= *((_DWORD *)this + 9) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v4,
      v7,
      savedregs);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v5,
      v8,
      savedregsa);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (void *)0x80070057,
      v6,
      v9,
      savedregsb);
    return -2147024809;
  }
  else
  {
    *a3 = *(struct DesktopData **)(*((_DWORD *)this + 8) + 4 * a2);
    return 0;
  }
}
