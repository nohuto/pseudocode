/*
 * XREFs of ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70
 * Callers:
 *     ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0 (-WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QAEJPA_N@Z @ 0x699348EA (-ShouldSerialize@DesktopData@@QAEJPA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0 (-GetDesktopKey@DesktopData@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     StringLengthWorkerW_1 @ 0x699386D0 (StringLengthWorkerW_1.c)
 *     ??$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z @ 0x69938880 (--$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z @ 0x699391FE (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@ABEJXZ @ 0x6994F7E1 (-WriteSerializedDataToTracelog@DesktopData@@ABEJXZ.c)
 *     ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829 (-WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6996205B (-WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QAEXXZ @ 0x69967796 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085 (-GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z.c)
 */

char *__stdcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopData *v3; // edi
  int v4; // edx
  unsigned __int16 *v5; // eax
  int v6; // ecx
  char *v7; // eax
  bool v8; // zf
  int v9; // eax
  unsigned __int16 *v10; // ecx
  int v11; // edx
  char *v12; // esi
  unsigned __int16 v13; // di
  char *ShouldSerialize; // esi
  char *WorkspaceUtilizationInfo; // eax
  wchar_t *v17; // ecx
  char *v18; // eax
  unsigned __int16 *v19; // esi
  int v20; // edi
  void *UtilizedWorkspaceKeys; // eax
  void *v22; // eax
  unsigned int v23; // ecx
  void *PtrAt; // eax
  unsigned __int16 *v25; // edx
  _DWORD *v26; // ecx
  unsigned __int16 *v27; // eax
  char *v28; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v30; // eax
  struct IStream *v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // eax
  char *v34; // eax
  void *v35; // eax
  char *v36; // eax
  size_t v37; // [esp-8h] [ebp-64h]
  size_t v38; // [esp-8h] [ebp-64h]
  void *v39; // [esp-4h] [ebp-60h]
  size_t v40; // [esp+0h] [ebp-5Ch]
  unsigned int v41; // [esp+0h] [ebp-5Ch]
  const char *v42; // [esp+4h] [ebp-58h]
  size_t v43; // [esp+8h] [ebp-54h]
  wchar_t v44[2]; // [esp+10h] [ebp-4Ch] BYREF
  void (__stdcall *v45)(LPVOID); // [esp+14h] [ebp-48h] BYREF
  _DWORD *v46; // [esp+18h] [ebp-44h] BYREF
  void (__stdcall *v47)(LPVOID); // [esp+1Ch] [ebp-40h] BYREF
  wchar_t psz[2]; // [esp+20h] [ebp-3Ch] BYREF
  struct IStream *v49; // [esp+24h] [ebp-38h]
  unsigned int v50; // [esp+28h] [ebp-34h] BYREF
  bool v51; // [esp+2Eh] [ebp-2Eh] BYREF
  bool v52; // [esp+2Fh] [ebp-2Dh] BYREF
  unsigned __int16 *v53; // [esp+30h] [ebp-2Ch] BYREF
  unsigned __int16 *v54; // [esp+34h] [ebp-28h] BYREF
  unsigned __int16 *v55[3]; // [esp+38h] [ebp-24h] BYREF
  unsigned __int16 *v56; // [esp+44h] [ebp-18h] BYREF
  LPVOID lpMem[4]; // [esp+48h] [ebp-14h] BYREF
  int v58; // [esp+58h] [ebp-4h]

  v3 = this;
  *(_DWORD *)psz = this;
  v49 = a2;
  if ( a3 )
  {
    v4 = 64000;
    v5 = a3;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = v4 != 0 ? 64000 - v4 : 0;
    v7 = v4 != 0 ? 0 : (char *)-2147024809;
    if ( v4 )
    {
      v9 = 64000 - v6;
      v8 = v6 == 64000;
      v10 = &a3[v6];
      if ( v8 )
        goto LABEL_12;
      v11 = 2147483646;
      v12 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v10);
      do
      {
        if ( !v11 )
          break;
        v13 = *(_WORD *)&v12[(_DWORD)v10];
        if ( !v13 )
          break;
        *v10++ = v13;
        --v11;
        --v9;
      }
      while ( v9 );
      v3 = *(DesktopData **)psz;
      if ( !v9 )
LABEL_12:
        --v10;
      *v10 = 0;
      v7 = v9 != 0 ? 0 : (char *)-2147024774;
    }
    ShouldSerialize = v7 + 2147024774 != 0 ? v7 : 0;
    if ( (int)ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v7 + 2147024774 != 0 ? v7 : 0,
        v40,
        (const char *)HIDWORD(v40),
        v43);
      return ShouldSerialize;
    }
  }
  v52 = 0;
  v50 = 0;
  WorkspaceUtilizationInfo = (char *)DesktopData::GetWorkspaceUtilizationInfo(v3, &v52, 0, &v50, 0, 0);
  ShouldSerialize = WorkspaceUtilizationInfo;
  if ( (int)WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      WorkspaceUtilizationInfo,
      v40,
      (const char *)HIDWORD(v40),
      v43);
    return ShouldSerialize;
  }
  if ( v52 )
  {
    if ( a3 )
    {
      v18 = (char *)StringCchCatW(L"    Has Holes, compressed key =", v40, (const unsigned __int16 *)HIDWORD(v40));
      ShouldSerialize = v18 + 2147024774 != 0 ? v18 : 0;
      if ( (int)ShouldSerialize < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          v18 + 2147024774 != 0 ? v18 : 0,
          v40,
          (const char *)HIDWORD(v40),
          v43);
        return ShouldSerialize;
      }
    }
    wil::make_unique_nothrow<GridWorkspace [0]>(lpMem, v50);
    v19 = (unsigned __int16 *)lpMem[0];
    if ( !lpMem[0] )
    {
      v20 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)0x8007000E,
        v40,
        (const char *)HIDWORD(v40),
        v43);
LABEL_43:
      if ( lpMem[0] )
      {
        v39 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v39);
      }
      return (char *)v20;
    }
    UtilizedWorkspaceKeys = (void *)DesktopData::GetUtilizedWorkspaceKeys(v3, (struct GridWorkspace *)lpMem[0], v50);
    v20 = (int)UtilizedWorkspaceKeys;
    if ( (int)UtilizedWorkspaceKeys < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        UtilizedWorkspaceKeys,
        v40,
        (const char *)HIDWORD(v40),
        v43);
      goto LABEL_43;
    }
    memset(v55, 0, sizeof(v55));
    v22 = (void *)SimpleList<GridWorkspaceWorker>::Alloc(v55, v50);
    v20 = (int)v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v22,
        v40,
        (const char *)HIDWORD(v40),
        v43);
LABEL_42:
      v58 = 1;
      SimpleList<GridWorkspaceWorker>::Clear(v55);
      goto LABEL_43;
    }
    v23 = 0;
    v47 = 0;
    if ( v50 )
    {
      v54 = v19 + 8;
      while ( 1 )
      {
        PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v55, v23, &v46);
        v20 = (int)PtrAt;
        if ( (int)PtrAt < 0 )
          break;
        v25 = v54;
        v26 = v46;
        v46[2] = *((_DWORD *)v54 - 4);
        v26[3] = *((_DWORD *)v25 - 3);
        v26[4] = *((_DWORD *)v25 - 2);
        v26[5] = *((_DWORD *)v25 - 1);
        v26[6] = *(_DWORD *)v25;
        v23 = (unsigned int)v47 + 1;
        v54 = v25 + 10;
        v47 = (void (__stdcall *)(LPVOID))v23;
        if ( v23 >= v50 )
          goto LABEL_33;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        PtrAt,
        v40,
        (const char *)HIDWORD(v40),
        v43);
      goto LABEL_42;
    }
LABEL_33:
    DesktopData::GetDesktopKey(&v56, v55);
    v27 = v56;
    if ( !v56 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)0x80070057,
        v40,
        (const char *)HIDWORD(v40),
        v43);
      v20 = -2147024809;
      goto LABEL_40;
    }
    if ( a3 )
    {
      v28 = (char *)StringCchCatW(v56, v40, (const unsigned __int16 *)HIDWORD(v40));
      v20 = v28 + 2147024774 != 0 ? (unsigned int)v28 : 0;
      if ( v20 < 0
        || (v28 = (char *)StringCchCatW(L"\r\n", v40, (const unsigned __int16 *)HIDWORD(v40)),
            v20 = v28 + 2147024774 != 0 ? (unsigned int)v28 : 0,
            v20 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          v28 + 2147024774 != 0 ? v28 : 0,
          v40,
          (const char *)HIDWORD(v40),
          v43);
LABEL_40:
        if ( v56 )
        {
          v54 = v56;
          v47 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v47, &v54);
        }
        goto LABEL_42;
      }
      v27 = v56;
    }
    if ( v27 )
    {
      v53 = v27;
      v45 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v45, &v53);
    }
    v58 = 2;
    SimpleList<GridWorkspaceWorker>::Clear(v55);
    v58 = -1;
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v19);
    v3 = *(DesktopData **)psz;
  }
  v31 = v49;
  if ( !v49 )
  {
    ShouldSerialize = (char *)DesktopData::ShouldSerialize(v3, &v51);
    if ( (int)ShouldSerialize < 0 )
      goto LABEL_52;
    if ( a3 )
    {
      if ( v51 )
      {
        v32 = StringLengthWorkerW_1(psz, v40, (size_t *)v43);
        if ( v32 >= 0 )
        {
          HIDWORD(v37) = v17;
          LODWORD(v37) = L"    Should Serialize: Yes\r\n";
          v32 = StringCopyWorkerW_0(v17, v37, (size_t *)v40, (STRSAFE_PCNZWCH)HIDWORD(v40), v43);
        }
        ShouldSerialize = v32 != -2147024774 ? (char *)v32 : 0;
        if ( (int)ShouldSerialize < 0 )
          goto LABEL_52;
      }
      else
      {
        v33 = StringLengthWorkerW_1(v44, v40, (size_t *)v43);
        if ( v33 >= 0 )
        {
          HIDWORD(v38) = v17;
          LODWORD(v38) = L"    Should Serialize: No\r\n";
          v33 = StringCopyWorkerW_0(v17, v38, (size_t *)v40, (STRSAFE_PCNZWCH)HIDWORD(v40), v43);
        }
        ShouldSerialize = v33 != -2147024774 ? (char *)v33 : 0;
        if ( (int)ShouldSerialize < 0 )
          goto LABEL_52;
      }
    }
    v31 = v49;
  }
  ShouldSerialize = (char *)StreamHelper_Write<int>(v31, L"    Version: %08X", (int)v17);
  if ( (int)ShouldSerialize >= 0 )
  {
    ShouldSerialize = 0;
    goto LABEL_65;
  }
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    ShouldSerialize,
    v40,
    (const char *)HIDWORD(v40),
    v43);
LABEL_65:
  if ( (int)ShouldSerialize < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      ShouldSerialize,
      v40,
      (const char *)HIDWORD(v40),
      v43);
    return ShouldSerialize;
  }
  v34 = (char *)DesktopData::WriteLinkedKey(v3, v49, a3);
  ShouldSerialize = v34;
  if ( (int)v34 < 0 || (v34 = (char *)DesktopData::WriteWorkspaces(v3, v49, a3), ShouldSerialize = v34, (int)v34 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v34,
      v40,
      (const char *)HIDWORD(v40),
      v43);
    return ShouldSerialize;
  }
  v35 = (void *)DesktopData::WriteSerializedDataToTracelog(v3);
  if ( (int)v35 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v35,
      v40,
      (const char *)HIDWORD(v40),
      v43);
  if ( a3 )
  {
    v36 = (char *)StringCchCatW(L"  Desktop Serialize End\r\n", v40, (const unsigned __int16 *)HIDWORD(v40));
    ShouldSerialize = v36 + 2147024774 != 0 ? v36 : 0;
    if ( (int)ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v36 + 2147024774 != 0 ? v36 : 0,
        v41,
        v42,
        v43);
      return ShouldSerialize;
    }
  }
  return 0;
}
