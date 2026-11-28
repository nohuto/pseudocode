/*
 * XREFs of ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97 (-s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z.c)
 * Callees:
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QAEJHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAH@Z @ 0x698C82C2 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z @ 0x6995CE2F (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QAEJXZ @ 0x6995CEAA (-InitFromCache@CTranscodedImage@@QAEJXZ.c)
 *     ?s_GetMaxEntryCount@CMultimonWallpaperState@@KGHXZ @ 0x6995CEFB (-s_GetMaxEntryCount@CMultimonWallpaperState@@KGHXZ.c)
 *     ?Reset@CMultimonWallpaperState@@QAEXXZ @ 0x6995CF48 (-Reset@CMultimonWallpaperState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

LONG __thiscall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, bool *a2)
{
  int v3; // ebx
  HDPA v4; // eax
  int v5; // esi
  int MaxEntryCount; // eax
  bool v7; // sf
  LONG refreshed; // esi
  int v9; // ecx
  int v10; // eax
  CTranscodedImage *v11; // eax
  CTranscodedImage *v12; // edi
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  int inserted; // eax
  const unsigned __int16 *v18; // [esp+0h] [ebp-44h]
  unsigned int *v19; // [esp+4h] [ebp-40h]
  int v20; // [esp+1Ch] [ebp-28h]
  int v21; // [esp+20h] [ebp-24h]
  int i; // [esp+24h] [ebp-20h]
  int v24; // [esp+2Ch] [ebp-18h]
  int pvData[4]; // [esp+30h] [ebp-14h] BYREF
  int v26; // [esp+40h] [ebp-4h]

  v3 = 0;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 77) = -1;
  if ( SHRegGetDWORD(L"Control Panel\\Desktop", HKEY_CURRENT_USER, (const WCHAR *)&stru_69840C90, pvData, v18, v19) >= 0 )
    *((_DWORD *)this + 77) = pvData[0];
  v4 = DPA_Create(4);
  i = 0;
  *(_DWORD *)this = v4;
  v5 = v4 != 0 ? 0x7FFFBFFB : 0;
  MaxEntryCount = CMultimonWallpaperState::s_GetMaxEntryCount();
  v7 = v5 - 2147467259 < 0;
  refreshed = v5 - 2147467259;
  v9 = MaxEntryCount;
  v10 = 0;
  v20 = v9;
  v24 = 0;
  if ( !v7 )
  {
    do
    {
      if ( v10 >= v9 )
        break;
      v11 = (CTranscodedImage *)operator new(0x5B0u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      v26 = 0;
      if ( v11 )
      {
        CTranscodedImage::CTranscodedImage(v11, v24);
        *((_DWORD *)v12 + 363) = -1;
        *((_DWORD *)v12 + 360) = 0;
      }
      else
      {
        v12 = 0;
      }
      v26 = -1;
      if ( v12 )
      {
        v13 = CTranscodedImage::InitFromCache(v12);
        v21 = v13;
        if ( v13 >= 0 )
        {
          v15 = i++;
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       (HDPA *)this,
                       v15,
                       v12,
                       i);
          v14 = v24;
          refreshed = inserted;
          *((_BYTE *)this + v24 + 36) = 1;
          v13 = v21;
        }
        if ( refreshed < 0 || v13 < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v12, v14);
      }
      else
      {
        refreshed = -2147024882;
      }
      v9 = v20;
      v10 = ++v24;
    }
    while ( refreshed >= 0 );
    if ( refreshed >= 0 )
    {
      refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a2);
      if ( refreshed >= 0 )
      {
        if ( *(_DWORD *)this )
          v3 = **(_DWORD **)this;
        if ( v3 < 1 )
          return -2147467259;
      }
    }
  }
  return refreshed;
}
