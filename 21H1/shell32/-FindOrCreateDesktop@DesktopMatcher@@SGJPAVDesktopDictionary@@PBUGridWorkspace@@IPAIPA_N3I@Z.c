/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270 (-SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z.c)
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0 (-GetDesktopKey@DesktopData@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z @ 0x699391FE (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QAE@XZ @ 0x6994FC68 (--1DesktopDataForTracelog@@QAE@XZ.c)
 *     ??0DesktopDataForTracelog@@QAE@XZ @ 0x699503A5 (--0DesktopDataForTracelog@@QAE@XZ.c)
 *     ?SetGutters@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x69950F54 (-SetGutters@DesktopData@@QAEJPBUGridWorkspace@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QAEXXZ @ 0x69967796 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QAEXXZ.c)
 *     ??$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x6997AC19 (--$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataFo.c)
 *     ?Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x6997ADA2 (-Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z.c)
 *     ?AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z @ 0x6997AE99 (-AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDesktopDataForTracelog@@@Z @ 0x69D0D916 (--$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDes.c)
 */

int __userpurge DesktopMatcher::FindOrCreateDesktop@<eax>(
        struct GridWorkspace *a1@<edx>,
        DesktopDictionary *a2@<ecx>,
        struct DesktopDictionary *a3,
        const struct GridWorkspace *a4,
        bool *a5,
        unsigned int *a6,
        bool *a7,
        bool *a8,
        unsigned int a9)
{
  struct GridWorkspace *v9; // edi
  void *v11; // eax
  int v12; // esi
  DesktopData *v13; // eax
  int *v14; // edi
  void *PtrAt; // eax
  _DWORD *v16; // ecx
  int v17; // eax
  void *DesktopIndex; // eax
  struct DesktopDataForTracelog *v19; // ecx
  void *DataForTracelog; // eax
  DesktopDataForTracelog *v21; // ecx
  struct DesktopData *v22; // ecx
  struct DesktopDataForTracelog *v23; // ecx
  bool v24; // al
  unsigned int v25; // edi
  void *Desktop; // eax
  unsigned int *v27; // ecx
  bool *v29; // [esp+0h] [ebp-9Ch]
  char *v30; // [esp+4h] [ebp-98h]
  int v31; // [esp+8h] [ebp-94h]
  void (__stdcall *v32)(LPVOID); // [esp+10h] [ebp-8Ch] BYREF
  unsigned int *v33; // [esp+14h] [ebp-88h]
  const struct GridWorkspace *v34; // [esp+18h] [ebp-84h]
  bool *v35; // [esp+1Ch] [ebp-80h]
  struct DesktopData *v36; // [esp+20h] [ebp-7Ch] BYREF
  unsigned __int16 *v37; // [esp+24h] [ebp-78h] BYREF
  _DWORD *v38; // [esp+28h] [ebp-74h] BYREF
  struct GridWorkspace *v39; // [esp+2Ch] [ebp-70h]
  struct DesktopData *v40; // [esp+30h] [ebp-6Ch] BYREF
  int v41; // [esp+34h] [ebp-68h]
  unsigned int v42; // [esp+38h] [ebp-64h] BYREF
  DesktopData *v43; // [esp+3Ch] [ebp-60h] BYREF
  bool v44; // [esp+43h] [ebp-59h] BYREF
  unsigned __int16 *v45; // [esp+44h] [ebp-58h] BYREF
  _BYTE v46[24]; // [esp+48h] [ebp-54h] BYREF
  _BYTE v47[24]; // [esp+60h] [ebp-3Ch] BYREF
  unsigned __int16 *v48[3]; // [esp+78h] [ebp-24h] BYREF
  unsigned __int16 *v49; // [esp+84h] [ebp-18h] BYREF
  int v50; // [esp+98h] [ebp-4h]

  v9 = a1;
  v39 = a1;
  v34 = a4;
  v35 = a5;
  v33 = a6;
  memset(v48, 0, sizeof(v48));
  v50 = 0;
  v11 = (void *)SimpleList<GridWorkspaceWorker>::Alloc(v48, (unsigned int)a3);
  v12 = (int)v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      v11,
      (unsigned int)v29,
      v30,
      v31);
    goto LABEL_43;
  }
  v13 = 0;
  v43 = 0;
  if ( !a3 )
  {
LABEL_8:
    DesktopData::GetDesktopKey(&v49, v48);
    LOBYTE(v50) = 2;
    if ( !v49 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (void *)0x8007000E,
        (unsigned int)v29,
        v30,
        v31);
      goto LABEL_41;
    }
    DesktopIndex = (void *)DesktopDictionary::FindDesktopIndex(a2, v49, 0, &v42, &v44);
    v12 = (int)DesktopIndex;
    if ( (int)DesktopIndex < 0 )
      goto LABEL_30;
    LOBYTE(v41) = 0;
    if ( v44 )
    {
      LOBYTE(v41) = a7 != (bool *)v42;
      DesktopIndex = (void *)DesktopDictionary::GetDesktop(a2, v42, &v40);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0
        || (DesktopIndex = (void *)DesktopDictionary::Purge(a2, v40, 0), v12 = (int)DesktopIndex, (int)DesktopIndex < 0)
        || (DesktopIndex = (void *)DesktopDictionary::FindDesktopIndex(a2, v49, 0, &v42, &v44),
            v12 = (int)DesktopIndex,
            (int)DesktopIndex < 0) )
      {
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          DesktopIndex,
          (unsigned int)v29,
          v30,
          v31);
        goto LABEL_41;
      }
      if ( !(_BYTE)v41 )
      {
LABEL_35:
        v24 = v44;
        v25 = v42;
        if ( v44 )
        {
          Desktop = (void *)DesktopDictionary::GetDesktop(a2, v42, &v36);
          v12 = (int)Desktop;
          if ( (int)Desktop < 0
            || (Desktop = (void *)DesktopData::SetGutters(v36, v39, (unsigned int)a3),
                v12 = (int)Desktop,
                (int)Desktop < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              Desktop,
              (unsigned int)v29,
              v30,
              v31);
            goto LABEL_41;
          }
          v24 = v44;
        }
        v12 = 0;
        *v35 = v24;
        v27 = v33;
        *(_DWORD *)v34 = v25;
        *(_BYTE *)v27 = v41;
LABEL_41:
        LOBYTE(v50) = 0;
        if ( v49 )
        {
          v45 = v49;
          v32 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v45);
        }
        goto LABEL_43;
      }
      DesktopDataForTracelog::DesktopDataForTracelog((DesktopDataForTracelog *)v47);
      LOBYTE(v50) = 3;
      DataForTracelog = (void *)DesktopData::GetDataForTracelog(v40, v19);
      if ( (int)DataForTracelog >= 0 )
      {
        v37 = v49;
        DesktopIconLayoutTelemetry::DesktopMatchFound<unsigned short *,DesktopDataForTracelog &>(&v37, v47);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          DataForTracelog,
          (unsigned int)v29,
          v30,
          v31);
      }
      v21 = (DesktopDataForTracelog *)v47;
    }
    else
    {
      DesktopIndex = (void *)DesktopDictionary::Purge(a2, 0, 0);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0 )
        goto LABEL_30;
      DesktopIndex = (void *)DesktopDictionary::AddDesktop(a2, &v43);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0 )
        goto LABEL_30;
      DesktopIndex = (void *)DesktopData::Init(v43, v9, (unsigned int)a3);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0 )
        goto LABEL_30;
      v41 = 1;
      DesktopIndex = (void *)DesktopMatcher::InitializeIconsToCompatibleDesktop(
                               (struct DesktopDictionary *)1,
                               v22,
                               0,
                               0,
                               v29,
                               (bool *)v30);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0 )
        goto LABEL_30;
      DesktopIndex = (void *)DesktopDictionary::FindDesktopIndex(a2, v49, 0, &v42, &v44);
      v12 = (int)DesktopIndex;
      if ( (int)DesktopIndex < 0 )
        goto LABEL_30;
      DesktopDataForTracelog::DesktopDataForTracelog((DesktopDataForTracelog *)v46);
      LOBYTE(v50) = 4;
      if ( DesktopData::GetDataForTracelog(v43, v23) >= 0 )
        DesktopIconLayoutTelemetry::NewDesktopCreated<DesktopDataForTracelog &>((struct DesktopDataForTracelog *)v46);
      v21 = (DesktopDataForTracelog *)v46;
    }
    LOBYTE(v50) = 2;
    DesktopDataForTracelog::~DesktopDataForTracelog(v21);
    goto LABEL_35;
  }
  v14 = (int *)((char *)v9 + 16);
  while ( 1 )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v48, (unsigned int)v13, &v38);
    v12 = (int)PtrAt;
    if ( (int)PtrAt < 0 )
      break;
    v16 = v38;
    v38[2] = *(v14 - 4);
    v16[3] = *(v14 - 3);
    v16[4] = *(v14 - 2);
    v16[5] = *(v14 - 1);
    v17 = *v14;
    v14 += 5;
    v16[6] = v17;
    v13 = (DesktopData *)((char *)v43 + 1);
    v43 = v13;
    if ( v13 >= a3 )
    {
      v9 = v39;
      goto LABEL_8;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    PtrAt,
    (unsigned int)v29,
    v30,
    v31);
LABEL_43:
  v50 = 5;
  SimpleList<GridWorkspaceWorker>::Clear(v48);
  return v12;
}
