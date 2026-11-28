/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805A5848
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800CA590 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x180027D54 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180058718 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800589AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180059420 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180059CAC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C742C (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  const char *v5; // r9
  char *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rdx
  int Icons; // eax
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v11);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v12, v11);
  v6 = (char *)v12;
  if ( v12 )
  {
    Icons = DesktopData::GetIcons(this, v12, v11, v5);
    v7 = Icons;
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      v7 = Icons;
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons((__int64)this, (__int64)v6, v11, 0);
        v7 = Icons;
        if ( Icons >= 0 )
        {
          Icons = DesktopData::CommitEscrowedIcons(this, 0LL);
          v7 = Icons;
          if ( Icons >= 0 )
          {
            v7 = 0;
            goto LABEL_16;
          }
          v9 = 668LL;
        }
        else
        {
          v9 = 667LL;
        }
      }
      else
      {
        v9 = 666LL;
      }
    }
    else
    {
      v9 = 665LL;
    }
    v8 = (unsigned int)Icons;
  }
  else
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 664LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v8);
LABEL_16:
  if ( v6 )
  {
    `eh vector destructor iterator'(v6, 32LL, *((_QWORD *)v6 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[](v6 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v6 - 1) + 8));
  }
  return v7;
}
