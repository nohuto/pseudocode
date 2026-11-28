/*
 * XREFs of ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270 (-SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120 (-SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530 (-Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x69952DA0 (-Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z @ 0x6995C200 (-GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z @ 0x6995C2D0 (-GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z.c)
 * Callees:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __usercall DesktopIconLayoutDataModel::PostOperationValidate@<eax>(
        DesktopIconLayoutDataModel *this@<ecx>,
        int a2@<ebx>)
{
  int v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h] BYREF

  HIBYTE(v5) = 0;
  v2 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
         this,
         a2,
         (int)&savedregs,
         0,
         (unsigned __int16 *)this,
         (unsigned int)this,
         (bool *)&v5 + 3);
  if ( v2 >= 0 )
  {
    if ( HIBYTE(v5) )
      return 0;
    v2 = -2147019873;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (void *)v2,
    v4,
    v5,
    savedregs);
  return v2;
}
