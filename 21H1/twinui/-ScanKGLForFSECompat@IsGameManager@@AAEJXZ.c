/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z @ 0x100B2AB0 (-GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B6060 (-GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z @ 0x100B67A0 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100B69A1 (-InternalRelease@-$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEntries@@AAPAEAAK@Z @ 0x100B69C5 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AAPAEAAK@Details@WRL@Microsoft@@YGJPAPAVCEnumerateEn.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCommonHeader@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderCommon@KnownGameList@@@Z @ 0x100E4E10 (-GetCommonHeader@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderCommon@KnownGameList@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__thiscall IsGameManager::ScanKGLForFSECompat(CQueryKnownGameList **this)
{
  IsGameManager *v1; // ebx
  int (__stdcall *v2)(CQueryKnownGameList *__hidden, unsigned int *); // esi
  void *ContentRevision; // eax
  void *v4; // esi
  int (__stdcall *v6)(CQueryKnownGameList *, struct KnownGameList::CookedKGLHeaderCommon *); // esi
  void *CommonHeader; // eax
  void *v8; // esi
  unsigned int v9; // edx
  unsigned __int8 *v10; // esi
  int (__stdcall *v11)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *); // edi
  int RawEntriesByTOCIdx; // eax
  int v13; // ebx
  int (__stdcall *v14)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *); // edi
  int v15; // eax
  void *v16; // eax
  CEnumerateEntries *v17; // esi
  struct KnownGameList::IGameEntry *v18; // edi
  unsigned int (__stdcall *v19)(void *); // ebx
  CGameEntry *(__thiscall *v20)(CGameEntry *, char); // ebx
  int (__stdcall *v21)(CEnumerateEntries *, struct KnownGameList::IGameEntry **); // edi
  int (__stdcall *v23)(CGameEntry *__hidden, unsigned __int16 *); // ebx
  int v24; // eax
  unsigned int v25; // edx
  int v26; // esi
  int (*v27)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *); // ebx
  unsigned int v28; // ecx
  int v29; // ecx
  IsGameManager *v30; // ebx
  ULONGLONG TickCount64; // rax
  DWORD v32; // ecx
  DWORD TickCount; // eax
  int v34; // edx
  _RTL_CRITICAL_SECTION *v35; // [esp-10h] [ebp-48Ch]
  _RTL_CRITICAL_SECTION *v36; // [esp-10h] [ebp-48Ch]
  CQueryKnownGameList *v37; // [esp-8h] [ebp-484h]
  CQueryKnownGameList *v38; // [esp-8h] [ebp-484h]
  void *v39; // [esp-4h] [ebp-480h]
  Microsoft::WRL::Details *v40; // [esp+0h] [ebp-47Ch]
  char *v41; // [esp+4h] [ebp-478h]
  int v42; // [esp+8h] [ebp-474h]
  unsigned int v43; // [esp+10h] [ebp-46Ch]
  unsigned __int8 *v44; // [esp+14h] [ebp-468h] BYREF
  unsigned int v45; // [esp+18h] [ebp-464h] BYREF
  unsigned int v46; // [esp+1Ch] [ebp-460h] BYREF
  int v47; // [esp+20h] [ebp-45Ch] BYREF
  int v48; // [esp+24h] [ebp-458h]
  int v49; // [esp+28h] [ebp-454h]
  unsigned int v50; // [esp+2Ch] [ebp-450h] BYREF
  unsigned __int8 *v51; // [esp+30h] [ebp-44Ch]
  IsGameManager *v52; // [esp+34h] [ebp-448h]
  unsigned int v53; // [esp+38h] [ebp-444h]
  CEnumerateEntries *v54; // [esp+3Ch] [ebp-440h] BYREF
  unsigned int v55; // [esp+40h] [ebp-43Ch]
  CEnumerateEntries *v56; // [esp+44h] [ebp-438h] BYREF
  unsigned int v57; // [esp+48h] [ebp-434h] BYREF
  unsigned __int16 v58; // [esp+4Ch] [ebp-430h] BYREF
  struct KnownGameList::IGameEntry *v59; // [esp+50h] [ebp-42Ch] BYREF
  _BYTE v60[16]; // [esp+54h] [ebp-428h] BYREF
  unsigned int v61; // [esp+64h] [ebp-418h]
  unsigned int v62; // [esp+68h] [ebp-414h]
  unsigned __int8 v63[1024]; // [esp+6Ch] [ebp-410h] BYREF
  int v64; // [esp+478h] [ebp-4h]
  int retaddr; // [esp+480h] [ebp+4h]

  v1 = (IsGameManager *)this;
  v52 = (IsGameManager *)this;
  v2 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int *))(*(_DWORD *)this[4] + 40);
  v37 = this[4];
  if ( v2 == CQueryKnownGameList::GetContentRevision )
    ContentRevision = (void *)CQueryKnownGameList::GetContentRevision(v37, &v46);
  else
    ContentRevision = (void *)((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int *), CQueryKnownGameList *, unsigned int *))v2)(
                                v2,
                                v37,
                                &v46);
  v4 = ContentRevision;
  if ( (int)ContentRevision < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      719,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      ContentRevision,
      (unsigned int)v40,
      v41,
      v42);
    return v4;
  }
  v6 = *(int (__stdcall **)(CQueryKnownGameList *, struct KnownGameList::CookedKGLHeaderCommon *))(**((_DWORD **)v1 + 4)
                                                                                                 + 36);
  v38 = (CQueryKnownGameList *)*((_DWORD *)v1 + 4);
  if ( v6 == CQueryKnownGameList::GetCommonHeader )
    CommonHeader = (void *)CQueryKnownGameList::GetCommonHeader(v38, (struct KnownGameList::CookedKGLHeaderCommon *)v60);
  else
    CommonHeader = (void *)((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *, struct KnownGameList::CookedKGLHeaderCommon *), CQueryKnownGameList *, _BYTE *))v6)(
                             v6,
                             v38,
                             v60);
  v8 = CommonHeader;
  if ( (int)CommonHeader < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      721,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      CommonHeader,
      (unsigned int)v40,
      v41,
      v42);
    return v8;
  }
  v9 = 0;
  v43 = v61 / v62;
  v55 = 0;
  if ( !(v61 / v62) )
    return 0;
  while ( 1 )
  {
    v56 = 0;
    v64 = 2;
    v59 = 0;
    v10 = v63;
    v57 = 1024;
    v51 = 0;
    v11 = *(int (__stdcall **)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))(**((_DWORD **)v1 + 4) + 48);
    v35 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)v1 + 4);
    if ( v11 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
      RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(v35, v9, v63, &v57);
    else
      RawEntriesByTOCIdx = ((int (__thiscall *)(int (__stdcall *)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *), _RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))v11)(
                             v11,
                             v35,
                             v9,
                             v63,
                             &v57);
    v13 = RawEntriesByTOCIdx;
    if ( RawEntriesByTOCIdx )
    {
      if ( RawEntriesByTOCIdx != -2147024774 )
      {
        if ( RawEntriesByTOCIdx >= 0 )
          goto LABEL_81;
        v34 = 738;
        goto LABEL_80;
      }
      v10 = (unsigned __int8 *)operator new[](v57, (const struct std::nothrow_t *)std::nothrow);
      if ( !v10 )
      {
        wil::details::in1diag3::Return_Hr(
          743,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (void *)0x8007000E,
          (unsigned int)v40,
          v41,
          v42);
        v13 = -2147024882;
        goto LABEL_81;
      }
      operator delete[](0);
      v51 = v10;
      v14 = *(int (__stdcall **)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))(**((_DWORD **)v52 + 4) + 48);
      v36 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)v52 + 4);
      v15 = v14 == CQueryKnownGameList::GetRawEntriesByTOCIdx
          ? CQueryKnownGameList::GetRawEntriesByTOCIdx(v36, v55, v10, &v57)
          : ((int (__thiscall *)(int (__stdcall *)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *), _RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))v14)(
              v14,
              v36,
              v55,
              v10,
              &v57);
      v13 = v15;
      if ( v15 < 0 )
      {
        v34 = 746;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          v34,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (void *)v13,
          (unsigned int)v40,
          v41,
          v42);
        goto LABEL_81;
      }
    }
    v45 = v57;
    v44 = v10;
    v54 = 0;
    if ( !v10 )
    {
      wil::details::in1diag3::Return_Hr(
        1469,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x80004003,
        (unsigned int)v40,
        v41,
        v42);
      v13 = -2147467261;
      goto LABEL_79;
    }
    v16 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
                    &v54,
                    (int *)&v44,
                    &v45);
    v13 = (int)v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1471,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v16,
        (unsigned int)v40,
        v41,
        v42);
LABEL_79:
      Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(&v54);
      v34 = 749;
      goto LABEL_80;
    }
    v17 = v54;
    v54 = 0;
    v56 = v17;
LABEL_25:
    v18 = v59;
LABEL_26:
    if ( v18 )
    {
      v59 = 0;
      v19 = *(unsigned int (__stdcall **)(void *))(*(_DWORD *)v18 + 8);
      if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v40, (volatile int *)v41) )
        {
          v20 = *(CGameEntry *(__thiscall **)(CGameEntry *, char))(*(_DWORD *)v18 + 44);
          if ( v20 == CGameEntry::`vector deleting destructor' )
          {
            v39 = (void *)*((_DWORD *)v18 + 12);
            *(_DWORD *)v18 = &CGameEntry::`vftable';
            operator delete[](v39);
            operator delete[](*((void **)v18 + 11));
            operator delete[](*((void **)v18 + 10));
            *((_DWORD *)v18 + 2) = -1073741823;
            operator delete(v18);
          }
          else
          {
            v20(v18, 1);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
              *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
              Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        ((void (__thiscall *)(unsigned int (__stdcall *)(void *), struct KnownGameList::IGameEntry *))v19)(v19, v18);
      }
    }
    v21 = *(int (__stdcall **)(CEnumerateEntries *, struct KnownGameList::IGameEntry **))(*(_DWORD *)v17 + 12);
    if ( !(v21 == CEnumerateEntries::GetNextEntry
         ? CEnumerateEntries::GetNextEntry(v17, &v59)
         : ((int (__thiscall *)(int (__stdcall *)(CEnumerateEntries *, struct KnownGameList::IGameEntry **), CEnumerateEntries *, struct KnownGameList::IGameEntry **))v21)(
             v21,
             v17,
             &v59)) )
      break;
    operator delete[](v51);
    Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v59);
    v64 = -1;
    Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries>::InternalRelease((int *)&v56);
    v9 = v55 + 1;
    v55 = v9;
    if ( v9 >= v43 )
      return 0;
    v1 = v52;
  }
  v18 = v59;
  v23 = *(int (__stdcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_DWORD *)v59 + 24);
  if ( v23 == CGameEntry::GetAttributeCount )
  {
    v13 = 0;
    v58 = *((_WORD *)v59 + 18);
  }
  else
  {
    v24 = ((int (__thiscall *)(_DWORD, struct KnownGameList::IGameEntry *, unsigned __int16 *))v23)(
            *(_DWORD *)(*(_DWORD *)v59 + 24),
            v59,
            &v58);
    v18 = v59;
    v13 = v24;
  }
  if ( v13 < 0 )
  {
    v34 = 755;
    goto LABEL_80;
  }
  v25 = 0;
  v53 = 0;
  if ( !v58 )
    goto LABEL_26;
  v26 = 0;
  while ( 1 )
  {
    v27 = *(int (**)(CGameEntry *__hidden, unsigned int, unsigned int *, struct KnownGameList::AttributeValue *))(*(_DWORD *)v18 + 32);
    if ( v27 != CGameEntry::GetAttribute )
    {
      v13 = ((int (__thiscall *)(_DWORD, struct KnownGameList::IGameEntry *, unsigned int, unsigned int *, int *))v27)(
              *(_DWORD *)(*(_DWORD *)v18 + 32),
              v18,
              v25,
              &v50,
              &v47);
      goto LABEL_52;
    }
    if ( v25 >= *((unsigned __int16 *)v18 + 18) )
    {
      wil::details::in1diag3::Return_Hr(
        1261,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8000000B,
        (unsigned int)v40,
        v41,
        v42);
      v13 = -2147483637;
LABEL_52:
      v25 = v53;
      v29 = v48;
      v18 = v59;
      goto LABEL_53;
    }
    v28 = *(_DWORD *)(v26 + *((_DWORD *)v18 + 11));
    v50 = v28;
    if ( ((unsigned int)&_ImageBase & v28) != 0 )
    {
      v29 = HIWORD(v28) & 0x7FF;
      v47 = 0;
      v48 = v29;
      v13 = 0;
    }
    else
    {
      v47 = 1;
      v13 = 0;
      v29 = *(_DWORD *)(v26 + *((_DWORD *)v18 + 11) + 8);
      v48 = v29;
      v49 = *(_DWORD *)(v26 + *((_DWORD *)v18 + 11) + 4);
    }
LABEL_53:
    if ( v13 < 0 )
    {
      v34 = 762;
      goto LABEL_80;
    }
    if ( (unsigned __int16)v50 == 256 && v29 == 1
      || (unsigned __int16)v50 == 259 && v29 == 1
      || (unsigned __int16)v50 == 260 && v29 == 1 )
    {
      break;
    }
    ++v25;
    v26 += 12;
    v53 = v25;
    if ( v25 >= v58 )
    {
      v17 = v56;
      goto LABEL_26;
    }
  }
  v30 = v52;
  if ( !*((_DWORD *)v52 + 14) )
  {
LABEL_67:
    IsGameManager::UpdateGameConfigStoreFromKGL(v30, v18, (struct _GUID)0x100000000uLL, 0, 0, 0, 0);
    v17 = v56;
    goto LABEL_25;
  }
  TickCount64 = GetTickCount64();
  v32 = 0;
  if ( TickCount64 < *((_QWORD *)v30 + 8) )
    v32 = *((_DWORD *)v30 + 16) - TickCount64;
  if ( WaitForSingleObject(*((HANDLE *)v30 + 14), v32) )
  {
    TickCount = GetTickCount();
    v18 = v59;
    *((_DWORD *)v30 + 16) = TickCount + 1000;
    *((_DWORD *)v30 + 17) = 0;
    goto LABEL_67;
  }
  v13 = 0;
LABEL_81:
  operator delete[](v51);
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v59);
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries>::InternalRelease((int *)&v56);
  return (void *)v13;
}
