/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z @ 0x6994EF1C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QAE@XZ @ 0x6994E22D (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QA.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD (-GetIconCount@DesktopData@@QBEJPAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveDuplicates@DesktopData@@CGJPAPAUIconGridItem@@I0I@Z @ 0x6997A114 (-RemoveDuplicates@DesktopData@@CGJPAPAUIconGridItem@@I0I@Z.c)
 *     ?DeleteIcons@DesktopData@@AAEJPAPBUIconGridItem@@I@Z @ 0x6997A16A (-DeleteIcons@DesktopData@@AAEJPAPBUIconGridItem@@I@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6997A1B3 (-AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z @ 0x699A7E55 (-UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___ @ 0x69D0CF95 (wil--details--ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___--_ScopeExitFn__lambda_cb65.c)
 */

void *__thiscall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *this, int a2, DesktopData *a3, int a4)
{
  DesktopData *v5; // edx
  void *IconCount; // esi
  unsigned int v8; // ebx
  struct IconGridItem *v9; // esi
  int Icons; // ebx
  struct IconGridItem *v11; // edi
  struct IconGridItem **v12; // eax
  unsigned int v13; // ebx
  _DWORD *v14; // eax
  struct IconGridItem **v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  unsigned int i; // edx
  unsigned int v19; // edx
  unsigned int v20; // esi
  unsigned int v21; // edi
  int v22; // ecx
  SIZE_T v23; // [esp-4h] [ebp-58h]
  SIZE_T v24; // [esp-4h] [ebp-58h]
  SIZE_T v25; // [esp-4h] [ebp-58h]
  struct IconGridItem **v26; // [esp+0h] [ebp-54h]
  const char *v27; // [esp+4h] [ebp-50h]
  int v28; // [esp+8h] [ebp-4Ch]
  _DWORD v29[3]; // [esp+10h] [ebp-44h] BYREF
  char v30; // [esp+1Ch] [ebp-38h]
  DesktopData *v31; // [esp+20h] [ebp-34h]
  DesktopData *v32; // [esp+24h] [ebp-30h]
  unsigned int v33; // [esp+28h] [ebp-2Ch] BYREF
  unsigned int v34; // [esp+2Ch] [ebp-28h] BYREF
  struct IconGridItem **v35; // [esp+30h] [ebp-24h] BYREF
  _DWORD *v36; // [esp+34h] [ebp-20h] BYREF
  struct IconGridItem **v37; // [esp+38h] [ebp-1Ch] BYREF
  struct IconGridItem *v38; // [esp+3Ch] [ebp-18h] BYREF
  struct IconGridItem *v39[4]; // [esp+40h] [ebp-14h] BYREF
  int v40; // [esp+50h] [ebp-4h]

  v32 = this;
  v31 = a3;
  if ( !DesktopData::IsLinked(this) && *((_DWORD *)this + 6) )
  {
    IconCount = DesktopData::GetIconCount(v5, &v34);
    if ( (int)IconCount < 0 || (IconCount = DesktopData::GetIconCount(this, &v33), (int)IconCount < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        IconCount,
        HIDWORD(v23),
        v27,
        v28);
      return IconCount;
    }
    v8 = v34;
    wil::make_unique_nothrow<IconGridItem [0]>(&v38, v34);
    v40 = 0;
    v9 = v38;
    if ( !v38 )
    {
      Icons = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)0x8007000E,
        HIDWORD(v23),
        v27,
        v28);
LABEL_27:
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((int *)&v38);
      return (void *)Icons;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(v39, v33);
    LOBYTE(v40) = 1;
    v11 = v39[0];
    if ( !v39[0] )
    {
      Icons = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)0x8007000E,
        HIDWORD(v23),
        v27,
        v28);
LABEL_26:
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((int *)v39);
      goto LABEL_27;
    }
    LODWORD(v23) = 4 * v8;
    v12 = (struct IconGridItem **)CoTaskMemAlloc(v23);
    v13 = 4 * v33;
    LODWORD(v24) = 4 * v33;
    v37 = v12;
    v14 = CoTaskMemAlloc(v24);
    LODWORD(v25) = v13;
    v36 = v14;
    v15 = (struct IconGridItem **)CoTaskMemAlloc(v25);
    v35 = v15;
    v29[0] = &v37;
    v29[1] = &v36;
    v29[2] = &v35;
    v30 = 1;
    LOBYTE(v40) = 2;
    if ( !v37 || !v36 || !v15 )
    {
      Icons = -2147024882;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)Icons,
        (unsigned int)v26,
        v27,
        v28);
      wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___(v29);
      goto LABEL_26;
    }
    Icons = DesktopData::GetIcons(v31, v9, v34);
    if ( Icons < 0 )
      goto LABEL_25;
    Icons = DesktopData::UpdateIconInternals(v32, v9, v34);
    if ( Icons < 0 )
      goto LABEL_25;
    Icons = DesktopData::GetIcons(v32, v11, v33);
    if ( Icons < 0 )
      goto LABEL_25;
    v16 = v34;
    v17 = 0;
    for ( i = 0; i < v16; v9 = (struct IconGridItem *)((char *)v9 + 20) )
      v37[i++] = v9;
    v19 = v33;
    if ( v33 )
    {
      do
      {
        v36[v17] = v11;
        v35[v17++] = v11;
        v11 = (struct IconGridItem *)((char *)v11 + 20);
      }
      while ( v17 < v19 );
    }
    Icons = DesktopData::RemoveDuplicates(v35, v19, v26, (unsigned int)v27);
    if ( Icons < 0 )
      goto LABEL_25;
    v20 = v34;
    v21 = v33;
    Icons = DesktopData::RemoveDuplicates(v37, v34, v26, (unsigned int)v27);
    if ( Icons < 0 )
      goto LABEL_25;
    Icons = DesktopData::AddUnmappedIcons(v32, v22, v37, v20, v22);
    if ( Icons < 0 )
      goto LABEL_25;
    Icons = DesktopData::DeleteIcons(v32, v35, v21);
    if ( Icons < 0 )
      goto LABEL_25;
    wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___(v29);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((int *)v39);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((int *)&v38);
  }
  return 0;
}
