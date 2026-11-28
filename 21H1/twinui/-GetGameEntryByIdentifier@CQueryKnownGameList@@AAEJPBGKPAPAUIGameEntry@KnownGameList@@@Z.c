/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z @ 0x100AA250 (-GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5420 (-GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B6060 (-GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z @ 0x100B67A0 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YGJPAPAUIEnumerateEntries@1@PAEK@Z @ 0x100B694C (-CreateEnumerateEntriesInstance@KnownGameList@@YGJPAPAUIEnumerateEntries@1@PAEK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100B69A1 (-InternalRelease@-$ComPtr@UIEnumerateEntries@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z @ 0x100B6EDC (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPA.c)
 *     ?StrStrInsensitive@KnownGameList@@YGPBGPBGK0@Z @ 0x100E7DBE (-StrStrInsensitive@KnownGameList@@YGPBGPBGK0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101E105C (--4-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E11EF (-GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E14DB (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E168F (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 */

void *__thiscall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        wint_t *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  void *TOCIndexByIdentifier; // eax
  void *v6; // esi
  int v8; // eax
  unsigned int v9; // ebx
  int (__stdcall *v10)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // edi
  void *RawEntriesByTOCIdx; // eax
  int v12; // edi
  void *v13; // esi
  int (__stdcall *v14)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // edi
  void *EnumerateEntriesInstance; // eax
  CEnumerateEntries *v16; // esi
  struct KnownGameList::IGameEntry *v17; // edi
  int (__stdcall *v18)(_DWORD); // ebx
  CGameEntry *(__thiscall *v19)(CGameEntry *, char); // ebx
  int (*v20)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **); // edi
  int NextEntry; // ecx
  int (__stdcall *v22)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *); // edi
  unsigned int v23; // ebx
  int v24; // edi
  __crt_locale_pointers *v25; // edx
  wint_t *v26; // eax
  int v27; // edi
  wint_t v28; // ax
  void *ProcessWorkingDirectoryByPID; // eax
  int v30; // ebx
  int (__thiscall *v31)(_DWORD, struct KnownGameList::IGameEntry *, int, int *, int *, int *); // ecx
  unsigned __int16 *v32; // edi
  KnownGameList *v33; // eax
  unsigned __int16 *v34; // edi
  unsigned __int16 *v35; // edi
  void *v36; // eax
  struct KnownGameList::IGameEntry **v37; // esi
  int v38; // eax
  void *v39; // [esp-4h] [ebp-1098h]
  struct KnownGameList::IEnumerateEntries **v40; // [esp+0h] [ebp-1094h]
  Microsoft::WRL::Details *v41; // [esp+0h] [ebp-1094h]
  unsigned int v42; // [esp+0h] [ebp-1094h]
  char *v43; // [esp+4h] [ebp-1090h]
  char *v44; // [esp+4h] [ebp-1090h]
  const char *v45; // [esp+4h] [ebp-1090h]
  unsigned int v46; // [esp+8h] [ebp-108Ch]
  const unsigned __int16 *v47; // [esp+8h] [ebp-108Ch]
  int v48; // [esp+18h] [ebp-107Ch] BYREF
  int v49; // [esp+1Ch] [ebp-1078h] BYREF
  unsigned int v50; // [esp+20h] [ebp-1074h]
  wint_t *v51; // [esp+24h] [ebp-1070h]
  void *v52; // [esp+28h] [ebp-106Ch]
  struct KnownGameList::IGameEntry **v53; // [esp+2Ch] [ebp-1068h]
  int v54; // [esp+30h] [ebp-1064h]
  int v55; // [esp+34h] [ebp-1060h] BYREF
  unsigned int v56; // [esp+38h] [ebp-105Ch]
  int v57; // [esp+3Ch] [ebp-1058h] BYREF
  unsigned int v58; // [esp+40h] [ebp-1054h] BYREF
  _locale_t Locale; // [esp+44h] [ebp-1050h]
  wint_t *v60; // [esp+48h] [ebp-104Ch]
  int v61; // [esp+4Ch] [ebp-1048h]
  int v62; // [esp+50h] [ebp-1044h] BYREF
  int v63; // [esp+54h] [ebp-1040h] BYREF
  KnownGameList *v64; // [esp+58h] [ebp-103Ch]
  unsigned __int16 *v65; // [esp+5Ch] [ebp-1038h]
  unsigned __int16 *v66; // [esp+60h] [ebp-1034h]
  CEnumerateEntries *v67; // [esp+64h] [ebp-1030h] BYREF
  int v68; // [esp+68h] [ebp-102Ch] BYREF
  unsigned __int16 *v69; // [esp+6Ch] [ebp-1028h] BYREF
  CQueryKnownGameList *v70; // [esp+70h] [ebp-1024h]
  KnownGameList *v71; // [esp+74h] [ebp-1020h] BYREF
  unsigned __int16 v72; // [esp+78h] [ebp-101Ch] BYREF
  struct KnownGameList::IGameEntry *v73; // [esp+7Ch] [ebp-1018h] BYREF
  unsigned __int8 v74[4096]; // [esp+80h] [ebp-1014h] BYREF
  int v75; // [esp+1090h] [ebp-4h]

  v70 = this;
  v51 = a2;
  v53 = a4;
  *a4 = 0;
  v56 = wcslen(a2);
  TOCIndexByIdentifier = (void *)CQueryKnownGameList::GetTOCIndexByIdentifier(this, a2, &v58);
  v6 = TOCIndexByIdentifier;
  if ( (int)TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      TOCIndexByIdentifier,
      (unsigned int)v40,
      v43,
      v46);
    return v6;
  }
  v52 = 0;
  v75 = 0;
  v8 = *(_DWORD *)this;
  v9 = v58;
  v71 = (KnownGameList *)4096;
  v10 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(v8 + 48);
  if ( v10 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
    RawEntriesByTOCIdx = (void *)CQueryKnownGameList::GetRawEntriesByTOCIdx(v70, v58, v74, (unsigned int *)&v71);
  else
    RawEntriesByTOCIdx = (void *)((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *), CQueryKnownGameList *, unsigned int, unsigned __int8 *, KnownGameList **))v10)(
                                   v10,
                                   v70,
                                   v58,
                                   v74,
                                   &v71);
  v12 = (int)RawEntriesByTOCIdx;
  if ( RawEntriesByTOCIdx )
  {
    if ( RawEntriesByTOCIdx != (void *)-2147024774 )
    {
      if ( (int)RawEntriesByTOCIdx >= 0 )
        goto LABEL_88;
      goto LABEL_9;
    }
    v13 = operator new[]((unsigned int)v71, (const struct std::nothrow_t *)std::nothrow);
    if ( !v13 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8007000E,
        (unsigned int)v40,
        v43,
        v46);
      v12 = -2147024882;
      goto LABEL_88;
    }
    operator delete[](0);
    v52 = v13;
    v14 = *(int (__stdcall **)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(*(_DWORD *)v70 + 48);
    if ( v14 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
      RawEntriesByTOCIdx = (void *)CQueryKnownGameList::GetRawEntriesByTOCIdx(
                                     v70,
                                     v9,
                                     (unsigned __int8 *)v13,
                                     (unsigned int *)&v71);
    else
      RawEntriesByTOCIdx = (void *)((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *), CQueryKnownGameList *, unsigned int, void *, KnownGameList **))v14)(
                                     v14,
                                     v70,
                                     v9,
                                     v13,
                                     &v71);
    v12 = (int)RawEntriesByTOCIdx;
    if ( (int)RawEntriesByTOCIdx < 0 )
    {
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        RawEntriesByTOCIdx,
        (unsigned int)v40,
        v43,
        v46);
      goto LABEL_88;
    }
  }
  v67 = 0;
  LOBYTE(v75) = 1;
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries>::InternalRelease(&v67);
  EnumerateEntriesInstance = (void *)KnownGameList::CreateEnumerateEntriesInstance(
                                       v71,
                                       v40,
                                       (unsigned __int8 *)v43,
                                       v46);
  v12 = (int)EnumerateEntriesInstance;
  if ( (int)EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      EnumerateEntriesInstance,
      (unsigned int)v41,
      v44,
      (int)v47);
    goto LABEL_87;
  }
  v73 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  LOBYTE(v75) = 6;
  v16 = v67;
  while ( 1 )
  {
LABEL_20:
    v17 = v73;
    if ( v73 )
    {
      v73 = 0;
      v18 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v17 + 8);
      if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v41, (volatile int *)v44) )
        {
          v19 = *(CGameEntry *(__thiscall **)(CGameEntry *, char))(*(_DWORD *)v17 + 44);
          if ( v19 == CGameEntry::`vector deleting destructor' )
          {
            v39 = (void *)*((_DWORD *)v17 + 12);
            *(_DWORD *)v17 = &CGameEntry::`vftable';
            operator delete[](v39);
            operator delete[](*((void **)v17 + 11));
            operator delete[](*((void **)v17 + 10));
            *((_DWORD *)v17 + 2) = -1073741823;
            operator delete(v17);
          }
          else
          {
            v19(v17, 1);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
              *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
              Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        ((void (__thiscall *)(int (__stdcall *)(_DWORD), struct KnownGameList::IGameEntry *))v18)(v18, v17);
      }
    }
    v20 = *(int (**)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **))(*(_DWORD *)v16 + 12);
    if ( v20 == CEnumerateEntries::GetNextEntry )
      NextEntry = CEnumerateEntries::GetNextEntry(v16, &v73);
    else
      NextEntry = ((int (__thiscall *)(int (*)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **), CEnumerateEntries *, struct KnownGameList::IGameEntry **))v20)(
                    v20,
                    v16,
                    &v73);
    v54 = NextEntry;
    if ( NextEntry )
      goto LABEL_77;
    v62 = 0;
    v22 = *(int (__stdcall **)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *))(*(_DWORD *)v73 + 12);
    if ( v22 == CGameEntry::GetIdentifier )
    {
      if ( *((_DWORD *)v73 + 7) )
      {
        v12 = 0;
        v57 = *((unsigned __int16 *)v73 + 16) >> 1;
        v62 = *((_DWORD *)v73 + 7);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (void *)0x80004003,
          (unsigned int)v41,
          v44,
          (int)v47);
        v16 = v67;
        v12 = -2147467261;
      }
    }
    else
    {
      v12 = ((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *), struct KnownGameList::IGameEntry *, int *, int *))v22)(
              v22,
              v73,
              &v62,
              &v57);
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)v12,
        (unsigned int)v41,
        v44,
        (int)v47);
      goto LABEL_86;
    }
    v23 = 0;
    v50 = v57;
    v24 = 0;
    v61 = v62;
    v25 = __create_locale(0, "C");
    v26 = v51;
    Locale = v25;
    v60 = v51;
    v61 -= (int)v51;
    while ( v23 < v50 && v23 < v56 )
    {
      v27 = __towlower_l(*(wint_t *)((char *)v26 + v61), v25);
      v28 = __towlower_l(*v60, Locale);
      v25 = Locale;
      ++v23;
      v24 = v27 - v28;
      v26 = ++v60;
      if ( v24 )
        goto LABEL_48;
    }
    if ( v23 == v50 )
    {
      if ( v23 != v56 )
        v24 = -1;
    }
    else
    {
      v24 = 1;
    }
LABEL_48:
    __free_locale(v25);
    if ( v24 > 0 )
    {
      if ( v63 )
        goto LABEL_78;
      goto LABEL_85;
    }
    if ( !v24 )
    {
      ProcessWorkingDirectoryByPID = (void *)(*(int (__thiscall **)(_DWORD, struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_DWORD *)v73 + 20))(
                                               *(_DWORD *)(*(_DWORD *)v73 + 20),
                                               v73,
                                               &v72);
      v12 = (int)ProcessWorkingDirectoryByPID;
      if ( (int)ProcessWorkingDirectoryByPID < 0 )
        goto LABEL_80;
      if ( !v72 || a3 )
      {
        v30 = 0;
        if ( v72 )
        {
          while ( 1 )
          {
            v55 = 0;
            v31 = *(int (__thiscall **)(_DWORD, struct KnownGameList::IGameEntry *, int, int *, int *, int *))(*(_DWORD *)v73 + 28);
            v69 = 0;
            ProcessWorkingDirectoryByPID = (void *)v31(v31, v73, v30, &v49, &v55, &v48);
            v12 = (int)ProcessWorkingDirectoryByPID;
            if ( (int)ProcessWorkingDirectoryByPID < 0 )
              break;
            if ( v49 )
            {
              if ( v49 == 1 )
              {
                if ( !v65 )
                {
                  ProcessWorkingDirectoryByPID = (void *)CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                           v70,
                                                           a3,
                                                           (const unsigned __int16 **)&v69);
                  v12 = (int)ProcessWorkingDirectoryByPID;
                  if ( (int)ProcessWorkingDirectoryByPID < 0 )
                    break;
                  v34 = v69;
                  if ( v69 )
                  {
                    operator delete[](0);
                    v65 = v34;
                  }
                }
                v33 = (KnownGameList *)v65;
              }
              else
              {
                if ( v49 != 2 )
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (void *)0x8000FFFF,
                    (unsigned int)v41,
                    v44,
                    (int)v47);
                  v12 = -2147418113;
                  goto LABEL_86;
                }
                if ( !v66 )
                {
                  ProcessWorkingDirectoryByPID = (void *)CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                           v70,
                                                           a3,
                                                           (const unsigned __int16 **)&v69);
                  v12 = (int)ProcessWorkingDirectoryByPID;
                  if ( (int)ProcessWorkingDirectoryByPID < 0 )
                    break;
                  v35 = v69;
                  if ( v69 )
                  {
                    operator delete[](0);
                    v66 = v35;
                  }
                }
                v33 = (KnownGameList *)v66;
              }
            }
            else
            {
              if ( !v64 )
              {
                ProcessWorkingDirectoryByPID = (void *)CQueryKnownGameList::GetProcessArgsByPID(
                                                         v70,
                                                         a3,
                                                         (const unsigned __int16 **)&v69);
                v12 = (int)ProcessWorkingDirectoryByPID;
                if ( (int)ProcessWorkingDirectoryByPID < 0 )
                  break;
                v32 = v69;
                if ( v69 )
                {
                  operator delete[](0);
                  v64 = (KnownGameList *)v32;
                }
              }
              v33 = v64;
            }
            if ( !KnownGameList::StrStrInsensitive(v33, (const unsigned __int16 *)v41, (unsigned int)v44, v47) )
              goto LABEL_20;
            if ( ++v30 >= (unsigned int)v72 )
              goto LABEL_75;
          }
LABEL_80:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            ProcessWorkingDirectoryByPID,
            (unsigned int)v41,
            v44,
            (int)v47);
          goto LABEL_86;
        }
LABEL_75:
        Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=(&v73);
        if ( v72 )
          break;
      }
    }
  }
  NextEntry = v54;
LABEL_77:
  if ( !v63 )
  {
    if ( NextEntry != 1 )
    {
      v37 = v53;
      goto LABEL_93;
    }
LABEL_85:
    v12 = -2147023728;
    goto LABEL_86;
  }
LABEL_78:
  v68 = 0;
  LOBYTE(v75) = 7;
  v36 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                  v41,
                  v44);
  v12 = (int)v36;
  if ( (int)v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v36,
      v42,
      v45,
      (int)v47);
    Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v68);
    goto LABEL_86;
  }
  v37 = v53;
  v38 = v68;
  v68 = 0;
  *v53 = (struct KnownGameList::IGameEntry *)v38;
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v68);
LABEL_93:
  if ( !*v37 )
    goto LABEL_85;
  v12 = 0;
LABEL_86:
  operator delete[](v66);
  operator delete[](v65);
  operator delete[](v64);
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v63);
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease((int *)&v73);
LABEL_87:
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries>::InternalRelease(&v67);
LABEL_88:
  operator delete[](v52);
  return (void *)v12;
}
