/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x69938C4C (-IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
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

void *__thiscall DesktopData::FixupShiftedLinkProblems(DesktopData *this)
{
  unsigned int v2; // esi
  _DWORD *v3; // eax
  void *PtrAt; // eax
  void *IconCount; // eax
  void *v6; // esi
  float *v8; // esi
  int Icons; // edi
  void *v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // edx
  IconGridItem *v14; // esi
  float v15; // [esp-4h] [ebp-44h]
  unsigned int v16; // [esp+0h] [ebp-40h]
  const char *v17; // [esp+4h] [ebp-3Ch]
  int v18; // [esp+8h] [ebp-38h]
  float *v19; // [esp+10h] [ebp-30h]
  unsigned int v20; // [esp+14h] [ebp-2Ch] BYREF
  _DWORD *v21; // [esp+18h] [ebp-28h] BYREF
  DesktopData *v22; // [esp+1Ch] [ebp-24h]
  unsigned int v23; // [esp+20h] [ebp-20h]
  unsigned int v24; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v25; // [esp+28h] [ebp-18h] BYREF
  IconGridItem *v26[5]; // [esp+2Ch] [ebp-14h] BYREF

  v22 = this;
  if ( !DesktopData::IsLinked(this) )
    return 0;
  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0;
  v3 = (_DWORD *)((char *)this + 20);
  v21 = (_DWORD *)((char *)this + 20);
  while ( 1 )
  {
    v24 = 0;
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v3, v2, &v24);
    v23 = (unsigned int)PtrAt;
    if ( (int)PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        PtrAt,
        v16,
        v17,
        v18);
      return (void *)v23;
    }
    if ( *(_DWORD *)(v24 + 44) || *(_DWORD *)(v24 + 48) )
      break;
    if ( ++v2 >= *((_DWORD *)this + 6) )
      return 0;
    v3 = (_DWORD *)((char *)this + 20);
  }
  v25 = 0;
  IconCount = DesktopData::GetIconCount(this, &v25);
  v6 = IconCount;
  if ( (int)IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      IconCount,
      v16,
      v17,
      v18);
    return v6;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(v26, v25);
  v26[4] = 0;
  v8 = (float *)v26[0];
  if ( !v26[0] )
  {
    Icons = -2147024882;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)Icons,
      v16,
      v17,
      v18);
    v14 = v26[0];
    goto LABEL_24;
  }
  Icons = DesktopData::GetIcons(this, v26[0], v25);
  if ( Icons < 0 )
    goto LABEL_30;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v23 = 0;
  v20 = 0;
  v24 = 0;
  if ( v25 )
  {
    v19 = v8;
    while ( 1 )
    {
      if ( !v11 || *((void **)v8 + 2) != v10 )
      {
        Icons = SimpleList<IconGridItemWorker>::GetPtrAt(v21, v12, &v20);
        if ( Icons < 0 )
          goto LABEL_30;
        v11 = v20;
        v23 = v24;
      }
      if ( !WorkspaceData::IconIsOnScreen(v11, *v8, v8[1], v8[2], v15) )
        break;
      v12 = v13 + 1;
      v10 = (void *)v23;
      v8 = v19 + 5;
      v24 = v12;
      v19 += 5;
      if ( v12 >= v25 )
        goto LABEL_22;
    }
    *(_DWORD *)(v11 + 44) = 0;
    *(_DWORD *)(v11 + 48) = 0;
    Icons = DesktopData::UnLink(v22);
    if ( Icons < 0 )
      goto LABEL_30;
    v21 = 0;
    v14 = v26[0];
    Icons = DesktopData::SetIcons(v22, (int)v26[0], v25, 0);
    if ( Icons < 0 )
      goto LABEL_30;
    Icons = (int)DesktopData::CommitEscrowedIcons(v22, (enum SetIconFlags *)&v21);
    if ( Icons < 0 )
      goto LABEL_30;
  }
  else
  {
LABEL_22:
    v14 = v26[0];
  }
  Icons = 0;
LABEL_24:
  if ( v14 )
    IconGridItem::`vector deleting destructor'(v14, v11);
  return (void *)Icons;
}
