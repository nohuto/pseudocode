/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0 (-Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char *__userpurge DesktopData::WriteWorkspaces@<eax>(
        DesktopData *this@<ecx>,
        unsigned int a2@<edi>,
        struct IStream *a3,
        unsigned __int16 *a4)
{
  void *v5; // eax
  void *v6; // esi
  unsigned int v7; // edi
  _DWORD *v8; // eax
  char *PtrAt; // esi
  WorkspaceData *v10; // ecx
  char *v11; // eax
  int v12; // edx
  unsigned int v14; // edi
  unsigned int v15; // eax
  char *v16; // eax
  unsigned __int16 *v17; // edi
  char *v18; // eax
  unsigned __int16 *v19; // eax
  int v20; // edx
  int v21; // ecx
  bool v22; // zf
  int v23; // eax
  char *v24; // ecx
  int v25; // edx
  int v26; // edi
  __int16 v27; // si
  unsigned __int16 *v28; // eax
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  char *v32; // ecx
  int v33; // edx
  int v34; // edi
  __int16 v35; // si
  struct IStream *v36; // [esp-Ch] [ebp-230h]
  unsigned __int16 *v37; // [esp-8h] [ebp-22Ch]
  unsigned int v38; // [esp-4h] [ebp-228h]
  const char *v39; // [esp+0h] [ebp-224h]
  const char *v40; // [esp+4h] [ebp-220h]
  WorkspaceData *v41; // [esp+8h] [ebp-21Ch] BYREF
  struct IStream *v42; // [esp+Ch] [ebp-218h]
  unsigned __int16 *v43; // [esp+10h] [ebp-214h]
  int v44; // [esp+14h] [ebp-210h]
  char v45[4]; // [esp+18h] [ebp-20Ch] BYREF
  unsigned int v46; // [esp+1Ch] [ebp-208h] BYREF
  unsigned __int16 v47[256]; // [esp+20h] [ebp-204h] BYREF

  v43 = a4;
  v42 = a3;
  v5 = (void *)StreamHelper_Write<unsigned int>(
                 (int)a4,
                 *((_DWORD *)this + 6),
                 (unsigned int)this,
                 a3,
                 L"    Workspace Count: %d",
                 (int)a3);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v5,
      (unsigned int)v39,
      v40,
      (int)v41);
    return (char *)v6;
  }
  v38 = a2;
  v7 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
LABEL_9:
    if ( !DesktopData::IsLinked(this) )
      return 0;
    v14 = 0;
    v44 = 0;
    if ( !v12 )
      return 0;
    while ( 1 )
    {
      v15 = *(_DWORD *)(*((_DWORD *)this + 9) + 4 * v14);
      v46 = v15;
      if ( !v42 )
        goto LABEL_20;
      v16 = (char *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, char *))v42->Write)(
                      v42->Write,
                      v42,
                      &v46,
                      4,
                      v45);
      PtrAt = v16;
      if ( (int)v16 >= 0 )
        break;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v16,
        v38,
        v39,
        (int)v40);
LABEL_52:
      if ( (int)PtrAt < 0 )
        goto LABEL_55;
      v44 = ++v14;
      if ( v14 >= *((_DWORD *)this + 6) )
        return 0;
    }
    v15 = v46;
LABEL_20:
    v17 = v43;
    if ( !v43 )
      goto LABEL_50;
    v18 = (char *)StringCchPrintfW((va_list)v43, v47, 256, L"    Source Link Index: %d", v15);
    PtrAt = v18 + 2147024774 != 0 ? v18 : 0;
    if ( (int)PtrAt < 0 )
      goto LABEL_22;
    v19 = v17;
    v20 = 64000;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v20;
    }
    while ( v20 );
    v21 = v20 != 0 ? 64000 - v20 : 0;
    v18 = v20 != 0 ? 0 : (char *)-2147024809;
    if ( v20 )
    {
      v23 = 64000 - v21;
      v22 = v21 == 64000;
      v24 = (char *)&v17[v21];
      if ( v22 )
        goto LABEL_34;
      v25 = 2147483646;
      v26 = (char *)v47 - v24;
      do
      {
        if ( !v25 )
          break;
        v27 = *(_WORD *)&v24[v26];
        if ( !v27 )
          break;
        *(_WORD *)v24 = v27;
        v24 += 2;
        --v25;
        --v23;
      }
      while ( v23 );
      if ( !v23 )
LABEL_34:
        v24 -= 2;
      v17 = v43;
      *(_WORD *)v24 = 0;
      v18 = v23 != 0 ? 0 : (char *)-2147024774;
    }
    PtrAt = v18 + 2147024774 != 0 ? v18 : 0;
    if ( (int)PtrAt < 0 )
      goto LABEL_22;
    v28 = v17;
    v29 = 64000;
    do
    {
      if ( !*v28 )
        break;
      ++v28;
      --v29;
    }
    while ( v29 );
    v30 = v29 != 0 ? 64000 - v29 : 0;
    v18 = v29 != 0 ? 0 : (char *)-2147024809;
    if ( v29 )
    {
      v31 = 64000 - v30;
      v22 = v30 == 64000;
      v32 = (char *)&v17[v30];
      if ( v22 )
        goto LABEL_47;
      v33 = 2147483646;
      v34 = (char *)L"\r\n" - v32;
      do
      {
        if ( !v33 )
          break;
        v35 = *(_WORD *)&v32[v34];
        if ( !v35 )
          break;
        *(_WORD *)v32 = v35;
        v32 += 2;
        --v33;
        --v31;
      }
      while ( v31 );
      if ( !v31 )
LABEL_47:
        v32 -= 2;
      *(_WORD *)v32 = 0;
      v18 = v31 != 0 ? 0 : (char *)-2147024774;
    }
    PtrAt = v18 + 2147024774 != 0 ? v18 : 0;
    if ( (int)PtrAt < 0 )
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v18 + 2147024774 != 0 ? v18 : 0,
        v38,
        v39,
        (int)v40);
    else
LABEL_50:
      PtrAt = 0;
    v14 = v44;
    goto LABEL_52;
  }
  v8 = (_DWORD *)((char *)this + 20);
  while ( 1 )
  {
    PtrAt = (char *)SimpleList<IconGridItemWorker>::GetPtrAt(v8, v7, &v41);
    if ( (int)PtrAt < 0 )
      break;
    v10 = v41;
    v37 = v43;
    v36 = v42;
    *((_DWORD *)v41 + 2) = *((_DWORD *)this + 2);
    v11 = **(char *(__stdcall ***)(WorkspaceData *, struct IStream *, unsigned __int16 *))v10 == WorkspaceData::Serialize
        ? WorkspaceData::Serialize(v10, v36, v37)
        : (char *)(**(int (__thiscall ***)(_DWORD, WorkspaceData *, struct IStream *, unsigned __int16 *))v10)(
                    **(_DWORD **)v10,
                    v10,
                    v36,
                    v37);
    PtrAt = v11;
    if ( (int)v11 < 0 )
      break;
    v8 = (_DWORD *)((char *)this + 20);
    if ( ++v7 >= *((_DWORD *)this + 6) )
      goto LABEL_9;
  }
LABEL_55:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    PtrAt,
    v38,
    v39,
    (int)v40);
  return PtrAt;
}
