/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267 (-SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD (-GetIconCount@DesktopData@@QBEJPAI@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11 (--_EIconGridItem@@QAEPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnLink@DesktopData@@AAEJXZ @ 0x69D0D46C (-UnLink@DesktopData@@AAEJXZ.c)
 */

void *__thiscall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  void *IconCount; // eax
  void *v3; // esi
  IconGridItem *v5; // esi
  int Icons; // edi
  unsigned int v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  IconGridItem *v12[5]; // [esp+14h] [ebp-14h] BYREF

  v11 = 0;
  IconCount = DesktopData::GetIconCount(this, &v11);
  v3 = IconCount;
  if ( (int)IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      IconCount,
      v8,
      v9,
      v10);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(v12, v11);
  v12[4] = 0;
  v5 = v12[0];
  if ( v12[0] )
  {
    Icons = DesktopData::GetIcons(this, v12[0], v11);
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons(this, (int)v5, v11, 0);
        if ( Icons >= 0 )
        {
          Icons = (int)DesktopData::CommitEscrowedIcons(this, 0);
          if ( Icons >= 0 )
          {
            Icons = 0;
            goto LABEL_11;
          }
        }
      }
    }
  }
  else
  {
    Icons = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (void *)Icons,
    v8,
    v9,
    v10);
  v5 = v12[0];
LABEL_11:
  if ( v5 )
    IconGridItem::`vector deleting destructor'(v5, v7);
  return (void *)Icons;
}
