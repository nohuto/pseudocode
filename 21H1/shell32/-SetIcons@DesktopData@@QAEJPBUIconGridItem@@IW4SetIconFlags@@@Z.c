/*
 * XREFs of ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120 (-SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317 (-CloneFields@IconGridItem@@QAEJABU1@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11 (--_EIconGridItem@@QAEPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall DesktopData::SetIcons(_DWORD *this, int a2, unsigned int a3, int a4)
{
  int *unique; // eax
  int v6; // esi
  int v7; // edx
  IconGridItem *v8; // ecx
  IconGridItem *v9; // ecx
  int i; // ebx
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-14h]
  const char *v14; // [esp+4h] [ebp-10h]
  int v15; // [esp+8h] [ebp-Ch]
  void *v16; // [esp+Ch] [ebp-8h]
  IconGridItem *v17; // [esp+10h] [ebp-4h] BYREF

  unique = (int *)wil::make_unique_nothrow<IconGridItem [0]>(&v17, a3);
  v6 = 0;
  v7 = *unique;
  *unique = 0;
  v8 = (IconGridItem *)this[8];
  this[8] = v7;
  if ( v8 )
    IconGridItem::`vector deleting destructor'(v8, (unsigned int)v8);
  v9 = v17;
  v17 = 0;
  if ( v9 )
    IconGridItem::`vector deleting destructor'(v9, (unsigned int)v9);
  if ( this[8] )
  {
    this[10] = a3;
    this[11] = a4;
    if ( a3 )
    {
      for ( i = 0; ; i += 20 )
      {
        v12 = (void *)IconGridItem::CloneFields((IconGridItem *)(i + this[8]), (const struct IconGridItem *)(i + a2));
        v16 = v12;
        if ( (int)v12 < 0 )
          break;
        if ( ++v6 >= a3 )
          return 0;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v12,
        v13,
        v14,
        v15);
      return (int)v16;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x8007000E,
      v13,
      v14,
      v15);
    return -2147024882;
  }
}
