/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B6060 (-GetNextEntry@CEnumerateEntries@@UAGJPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z @ 0x100B67A0 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B6A80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntrie.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z @ 0x100B6EDC (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetSecondaryKeyCount@CGameEntry@@UAGJPAG@Z @ 0x100E7AE0 (-GetSecondaryKeyCount@CGameEntry@@UAGJPAG@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPA.c)
 *     ?GetSecondaryKey@CGameEntry@@UAGJKPAKPAPBG0@Z @ 0x100E7D50 (-GetSecondaryKey@CGameEntry@@UAGJKPAKPAPBG0@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YGPBGPBGK0@Z @ 0x100E7DBE (-StrStrInsensitive@KnownGameList@@YGPBGPBGK0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

int __stdcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        struct ExecutionModel::GameConfig *a2,
        struct KnownGameList::IGameEntry **a3)
{
  const unsigned __int16 *v3; // ebx
  void *TOCIndexByIdentifier; // eax
  int v5; // edi
  unsigned __int8 *v6; // ebx
  int v7; // eax
  int (__stdcall *v8)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *); // edi
  void *RawEntriesByTOCIdx; // eax
  int v10; // ecx
  int (__stdcall *v11)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *); // edi
  void *v12; // eax
  CEnumerateEntries *v13; // eax
  CEnumerateEntries *v14; // esi
  int v15; // ecx
  _locale_t v16; // eax
  unsigned int (__stdcall *v17)(CEnumerateEntries *); // edi
  struct KnownGameList::IGameEntry *v18; // edi
  unsigned int (__stdcall *v19)(void *); // ebx
  CGameEntry *(__thiscall *v20)(CGameEntry *, char); // ebx
  int (__stdcall *v21)(CEnumerateEntries *, struct KnownGameList::IGameEntry **); // edi
  int NextEntry; // eax
  int (__stdcall *v23)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *); // edi
  unsigned int v24; // ebx
  int v25; // edi
  __crt_locale_pointers *v26; // ecx
  int v27; // edi
  wint_t v28; // ax
  int (__stdcall *v29)(CGameEntry *__hidden, unsigned __int16 *); // edi
  void *SecondaryKeyCount; // eax
  unsigned int v31; // ebx
  int (*v32)(CGameEntry *__hidden, unsigned int, unsigned int *, const unsigned __int16 **, unsigned int *); // edi
  void *v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // edx
  _DWORD *v36; // edi
  _DWORD *v37; // ecx
  unsigned int v38; // edx
  _DWORD *v39; // ecx
  unsigned int v40; // edx
  _DWORD *v41; // ecx
  KnownGameList *v42; // eax
  void *v43; // eax
  struct KnownGameList::IGameEntry **v44; // edi
  int v45; // eax
  int v46; // ecx
  struct KnownGameList::IGameEntry *v47; // ecx
  int v48; // eax
  void *v50; // [esp-4h] [ebp-107Ch]
  CEnumerateEntries *v51; // [esp-4h] [ebp-107Ch]
  Microsoft::WRL::Details *v52; // [esp+0h] [ebp-1078h]
  unsigned int v53; // [esp+0h] [ebp-1078h]
  unsigned int v54; // [esp+0h] [ebp-1078h]
  char *v55; // [esp+4h] [ebp-1074h]
  const char *v56; // [esp+4h] [ebp-1074h]
  const char *v57; // [esp+4h] [ebp-1074h]
  const unsigned __int16 *v58; // [esp+8h] [ebp-1070h]
  int v59; // [esp+8h] [ebp-1070h]
  _DWORD v60[2]; // [esp+14h] [ebp-1064h] BYREF
  const unsigned __int16 *v61; // [esp+1Ch] [ebp-105Ch]
  int v62; // [esp+20h] [ebp-1058h]
  unsigned int v63; // [esp+24h] [ebp-1054h]
  unsigned __int8 *v64; // [esp+28h] [ebp-1050h]
  struct KnownGameList::IGameEntry **v65; // [esp+2Ch] [ebp-104Ch]
  unsigned int v66; // [esp+30h] [ebp-1048h] BYREF
  unsigned int v67; // [esp+34h] [ebp-1044h] BYREF
  unsigned int v68; // [esp+38h] [ebp-1040h]
  int v69; // [esp+3Ch] [ebp-103Ch] BYREF
  CEnumerateEntries *v70; // [esp+40h] [ebp-1038h]
  unsigned __int16 *v71; // [esp+44h] [ebp-1034h] BYREF
  struct ExecutionModel::GameConfig *v72; // [esp+48h] [ebp-1030h]
  int v73; // [esp+4Ch] [ebp-102Ch] BYREF
  unsigned int v74; // [esp+50h] [ebp-1028h] BYREF
  _locale_t Locale; // [esp+54h] [ebp-1024h]
  int v76; // [esp+58h] [ebp-1020h] BYREF
  unsigned int v77; // [esp+5Ch] [ebp-101Ch] BYREF
  unsigned __int16 v78; // [esp+60h] [ebp-1018h] BYREF
  struct KnownGameList::IGameEntry *v79; // [esp+64h] [ebp-1014h] BYREF
  unsigned __int8 v80[4096]; // [esp+68h] [ebp-1010h] BYREF
  int v81; // [esp+1074h] [ebp-4h]
  int retaddr; // [esp+107Ch] [ebp+4h]

  v65 = a3;
  *a3 = 0;
  v3 = (const unsigned __int16 *)*((_DWORD *)a2 + 6);
  v72 = a2;
  v61 = v3;
  v68 = wcslen(v3);
  TOCIndexByIdentifier = (void *)CQueryKnownGameList::GetTOCIndexByIdentifier(this, v3, &v74);
  v5 = (int)TOCIndexByIdentifier;
  if ( (int)TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      388,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      TOCIndexByIdentifier,
      (unsigned int)v52,
      v55,
      (int)v58);
    return v5;
  }
  v6 = v80;
  v64 = 0;
  v81 = 0;
  v7 = *(_DWORD *)this;
  v77 = 4096;
  v8 = *(int (__stdcall **)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))(v7 + 48);
  if ( v8 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
    RawEntriesByTOCIdx = (void *)CQueryKnownGameList::GetRawEntriesByTOCIdx(
                                   (_RTL_CRITICAL_SECTION *)this,
                                   v74,
                                   v80,
                                   &v77);
  else
    RawEntriesByTOCIdx = (void *)((int (__thiscall *)(int (__stdcall *)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *), CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *))v8)(
                                   v8,
                                   this,
                                   v74,
                                   v80,
                                   &v77);
  v5 = (int)RawEntriesByTOCIdx;
  if ( RawEntriesByTOCIdx )
  {
    if ( RawEntriesByTOCIdx != (void *)-2147024774 )
    {
      if ( (int)RawEntriesByTOCIdx < 0 )
        wil::details::in1diag3::Return_Hr(
          397,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          RawEntriesByTOCIdx,
          (unsigned int)v52,
          v55,
          (int)v58);
      goto LABEL_105;
    }
    v6 = (unsigned __int8 *)operator new[](v77, (const struct std::nothrow_t *)std::nothrow);
    if ( !v6 )
    {
      wil::details::in1diag3::Return_Hr(
        402,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8007000E,
        (unsigned int)v52,
        v55,
        (int)v58);
      v5 = -2147024882;
      goto LABEL_105;
    }
    operator delete[](0);
    v10 = *(_DWORD *)this;
    v64 = v6;
    v11 = *(int (__stdcall **)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))(v10 + 48);
    if ( v11 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
      v12 = (void *)CQueryKnownGameList::GetRawEntriesByTOCIdx((_RTL_CRITICAL_SECTION *)this, v74, v6, &v77);
    else
      v12 = (void *)((int (__thiscall *)(int (__stdcall *)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *), CQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *))v11)(
                      v11,
                      this,
                      v74,
                      v6,
                      &v77);
    v5 = (int)v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        406,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v12,
        (unsigned int)v52,
        v55,
        (int)v58);
      goto LABEL_105;
    }
  }
  v70 = 0;
  LOBYTE(v81) = 1;
  Locale = (_locale_t)v77;
  v60[0] = 0;
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      1469,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      (unsigned int)v52,
      v55,
      (int)v58);
    v5 = -2147467261;
LABEL_102:
    Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>(v60);
    wil::details::in1diag3::Return_Hr(
      412,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v5,
      v53,
      v56,
      v59);
    goto LABEL_103;
  }
  v13 = (CEnumerateEntries *)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v14 = v13;
  if ( !v13 )
  {
    wil::details::in1diag3::Return_Hr(
      1471,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x8007000E,
      (unsigned int)v52,
      v55,
      (int)v58);
    v5 = -2147024882;
    goto LABEL_102;
  }
  *(_DWORD *)v13 = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  LOBYTE(v81) = 1;
  v15 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)v13 + 2) = 1;
  *(_DWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
  if ( v15 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 4))(*(_DWORD *)(*(_DWORD *)v15 + 4), v15);
  v16 = Locale;
  *(_DWORD *)v14 = &CEnumerateEntries::`vftable';
  *((_DWORD *)v14 + 3) = v6;
  *((_DWORD *)v14 + 4) = v16;
  (*(void (__thiscall **)(_DWORD, CEnumerateEntries *))(*(_DWORD *)v14 + 4))(*(_DWORD *)(*(_DWORD *)v14 + 4), v14);
  v17 = *(unsigned int (__stdcall **)(CEnumerateEntries *))(*(_DWORD *)v14 + 8);
  if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(v14);
  else
    ((void (__thiscall *)(_DWORD, CEnumerateEntries *))v17)(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  v70 = v14;
  v79 = 0;
  LOBYTE(v81) = 5;
  do
  {
LABEL_26:
    v18 = v79;
    if ( v79 )
    {
      v79 = 0;
      v19 = *(unsigned int (__stdcall **)(void *))(*(_DWORD *)v18 + 8);
      if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v52, (volatile int *)v55) )
        {
          v20 = *(CGameEntry *(__thiscall **)(CGameEntry *, char))(*(_DWORD *)v18 + 44);
          if ( v20 == CGameEntry::`vector deleting destructor' )
          {
            LOBYTE(v81) = 6;
            v50 = (void *)*((_DWORD *)v18 + 12);
            *(_DWORD *)v18 = &CGameEntry::`vftable';
            operator delete[](v50);
            operator delete[](*((void **)v18 + 11));
            operator delete[](*((void **)v18 + 10));
            *((_DWORD *)v18 + 2) = -1073741823;
            LOBYTE(v81) = 5;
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
    v21 = *(int (__stdcall **)(CEnumerateEntries *, struct KnownGameList::IGameEntry **))(*(_DWORD *)v14 + 12);
    if ( v21 == CEnumerateEntries::GetNextEntry )
      NextEntry = CEnumerateEntries::GetNextEntry(v14, &v79);
    else
      NextEntry = ((int (__thiscall *)(int (__stdcall *)(CEnumerateEntries *, struct KnownGameList::IGameEntry **), CEnumerateEntries *, struct KnownGameList::IGameEntry **))v21)(
                    v21,
                    v14,
                    &v79);
    if ( NextEntry )
    {
      if ( NextEntry == 1 )
      {
LABEL_98:
        v5 = -2147023728;
        goto LABEL_99;
      }
      v44 = v65;
LABEL_96:
      if ( *v44 )
      {
        v5 = 0;
        goto LABEL_99;
      }
      goto LABEL_98;
    }
    v73 = 0;
    v23 = *(int (__stdcall **)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *))(*(_DWORD *)v79 + 12);
    if ( v23 == CGameEntry::GetIdentifier )
    {
      if ( *((_DWORD *)v79 + 7) )
      {
        v5 = 0;
        v69 = *((unsigned __int16 *)v79 + 16) >> 1;
        v73 = *((_DWORD *)v79 + 7);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          1203,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (void *)0x80004003,
          (unsigned int)v52,
          v55,
          (int)v58);
        v5 = -2147467261;
      }
    }
    else
    {
      v5 = ((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *), struct KnownGameList::IGameEntry *, int *, int *))v23)(
             v23,
             v79,
             &v73,
             &v69);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        423,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)v5,
        (unsigned int)v52,
        v55,
        (int)v58);
      goto LABEL_99;
    }
    v24 = 0;
    v63 = v69;
    v25 = 0;
    v62 = v73;
    v26 = __create_locale(0, "C");
    Locale = v26;
    while ( v24 < v63 && v24 < v68 )
    {
      v27 = __towlower_l(*(_WORD *)(v62 + 2 * v24), v26);
      v28 = __towlower_l(v61[v24], Locale);
      v26 = Locale;
      ++v24;
      v25 = v27 - v28;
      if ( v25 )
        goto LABEL_54;
    }
    if ( v24 == v63 )
    {
      if ( v24 != v68 )
        v25 = -1;
    }
    else
    {
      v25 = 1;
    }
LABEL_54:
    __free_locale(v26);
    if ( v25 > 0 )
      goto LABEL_98;
  }
  while ( v25 );
  v29 = *(int (__stdcall **)(CGameEntry *__hidden, unsigned __int16 *))(*(_DWORD *)v79 + 20);
  if ( v29 == CGameEntry::GetSecondaryKeyCount )
    SecondaryKeyCount = (void *)CGameEntry::GetSecondaryKeyCount(v79, &v78);
  else
    SecondaryKeyCount = (void *)((int (__thiscall *)(int (__stdcall *)(CGameEntry *__hidden, unsigned __int16 *), struct KnownGameList::IGameEntry *, unsigned __int16 *))v29)(
                                  v29,
                                  v79,
                                  &v78);
  v5 = (int)SecondaryKeyCount;
  if ( (int)SecondaryKeyCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      438,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      SecondaryKeyCount,
      (unsigned int)v52,
      v55,
      (int)v58);
    goto LABEL_99;
  }
  v31 = 0;
  if ( !v78 )
  {
LABEL_86:
    v76 = 0;
    LOBYTE(v81) = 8;
    v60[1] = v79;
    v43 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                    v52,
                    v55);
    v5 = (int)v43;
    if ( (int)v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        517,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v43,
        v54,
        v57,
        (int)v58);
      LOBYTE(v81) = 5;
      Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v76);
      goto LABEL_99;
    }
    v44 = v65;
    v45 = v76;
    v76 = 0;
    *v65 = (struct KnownGameList::IGameEntry *)v45;
    LOBYTE(v81) = 5;
    v46 = v76;
    if ( v76 )
    {
      v76 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 8))(*(_DWORD *)(*(_DWORD *)v46 + 8), v46);
    }
    goto LABEL_96;
  }
  while ( 1 )
  {
    v71 = 0;
    v32 = *(int (**)(CGameEntry *__hidden, unsigned int, unsigned int *, const unsigned __int16 **, unsigned int *))(*(_DWORD *)v79 + 28);
    v33 = (void *)(v32 == CGameEntry::GetSecondaryKey
                 ? CGameEntry::GetSecondaryKey(v79, v31, &v67, (const unsigned __int16 **)&v71, &v66)
                 : ((int (__thiscall *)(int (*)(CGameEntry *__hidden, unsigned int, unsigned int *, const unsigned __int16 **, unsigned int *), struct KnownGameList::IGameEntry *, unsigned int, unsigned int *, unsigned __int16 **, unsigned int *))v32)(
                     v32,
                     v79,
                     v31,
                     &v67,
                     &v71,
                     &v66));
    v5 = (int)v33;
    if ( (int)v33 < 0 )
      break;
    v34 = v67;
    if ( v67 )
    {
      if ( v67 == 1 )
      {
        v34 = 0;
        v38 = *((_DWORD *)v72 + 4);
        if ( !v38 )
          goto LABEL_26;
        v36 = (_DWORD *)*((_DWORD *)v72 + 2);
        v39 = v36;
        while ( *v39 != 1 )
        {
          ++v34;
          v39 += 4;
          if ( v34 >= v38 )
            goto LABEL_26;
        }
      }
      else
      {
        if ( v67 != 2 )
        {
          wil::details::in1diag3::Return_Hr(
            489,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (void *)0x8000FFFF,
            (unsigned int)v52,
            v55,
            (int)v58);
          v5 = -2147418113;
          goto LABEL_99;
        }
        v34 = 0;
        v40 = *((_DWORD *)v72 + 4);
        if ( !v40 )
          goto LABEL_26;
        v36 = (_DWORD *)*((_DWORD *)v72 + 2);
        v41 = v36;
        while ( *v41 != 2 )
        {
          ++v34;
          v41 += 4;
          if ( v34 >= v40 )
            goto LABEL_26;
        }
      }
    }
    else
    {
      v35 = *((_DWORD *)v72 + 4);
      if ( !v35 )
        goto LABEL_26;
      v36 = (_DWORD *)*((_DWORD *)v72 + 2);
      v37 = v36;
      while ( *v37 )
      {
        ++v34;
        v37 += 4;
        if ( v34 >= v35 )
          goto LABEL_26;
      }
    }
    v42 = (KnownGameList *)v36[4 * v34 + 2];
    if ( !v42 || !KnownGameList::StrStrInsensitive(v42, (const unsigned __int16 *)v52, (unsigned int)v55, v58) )
      goto LABEL_26;
    if ( ++v31 >= v78 )
      goto LABEL_86;
  }
  wil::details::in1diag3::Return_Hr(
    450,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v33,
    (unsigned int)v52,
    v55,
    (int)v58);
LABEL_99:
  LOBYTE(v81) = 1;
  v47 = v79;
  if ( v79 )
  {
    v79 = 0;
    (*(void (__thiscall **)(_DWORD, struct KnownGameList::IGameEntry *))(*(_DWORD *)v47 + 8))(
      *(_DWORD *)(*(_DWORD *)v47 + 8),
      v47);
  }
LABEL_103:
  LOBYTE(v81) = 0;
  if ( v70 )
  {
    v48 = *(_DWORD *)v70;
    v51 = v70;
    v70 = 0;
    (*(void (__thiscall **)(_DWORD, CEnumerateEntries *))(v48 + 8))(*(_DWORD *)(v48 + 8), v51);
  }
LABEL_105:
  v81 = -1;
  operator delete[](v64);
  return v5;
}
