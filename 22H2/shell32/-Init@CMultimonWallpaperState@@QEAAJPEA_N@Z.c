/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180099404
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180099658 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180099A70 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18006043C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180096008 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800964D4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800977A0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180097CC4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800983D8 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800995F4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800D6E48 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, bool *a2)
{
  bool *v2; // r12
  int v4; // ebx
  HDPA v5; // rax
  BOOL v6; // esi
  signed int inserted; // edi
  signed int v8; // eax
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // r15
  CTranscodedImage *v12; // rax
  CTranscodedImage *v13; // rsi
  int TranscodedImageData; // ebp
  __int64 v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-388h]
  unsigned int v19[2]; // [rsp+40h] [rbp-378h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-370h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-368h] BYREF
  int v22; // [rsp+58h] [rbp-360h]
  int v23; // [rsp+5Ch] [rbp-35Ch]
  unsigned __int16 v24[128]; // [rsp+270h] [rbp-148h] BYREF

  v2 = a2;
  v4 = 0;
  if ( a2 )
    *a2 = 0;
  CMultimonWallpaperState::Reset(this);
  *((_DWORD *)this + 81) = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", &v20) >= 0 )
    *((_DWORD *)this + 81) = v20;
  v5 = g_pfn_DPA_Create(4);
  *(_QWORD *)this = v5;
  v6 = v5 != 0LL;
  inserted = v5 == 0LL ? 0x80004005 : 0;
  v17 = 0;
  v19[0] = -1;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", v19) < 0
    || (v8 = v19[0], v19[0] > 0x100) )
  {
    v8 = 256;
  }
  v9 = 0;
  if ( v6 )
  {
    v10 = v8;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      *(_QWORD *)v19 = v12;
      if ( v12 )
      {
        CTranscodedImage::CTranscodedImage(v12);
        *((_QWORD *)v13 + 185) = 0LL;
        *((_DWORD *)v13 + 374) = -1;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                                (const WCHAR *)v13,
                                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v21);
        if ( TranscodedImageData < 0
          || (*((_DWORD *)v13 + 367) = v22,
              *((_DWORD *)v13 + 368) = v23,
              TranscodedImageData = CMemoryCachedImage::Init(v13, (WCHAR *)v13 + 314, 0, 0LL, 1),
              TranscodedImageData < 0)
          || (TranscodedImageData = StringCchCopyW((char *)v13 + 1212, 128LL, (char *)v24), TranscodedImageData < 0) )
        {
          CMemoryCachedImage::Reset(v13);
        }
        else
        {
          v16 = v17++;
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       this,
                       v16,
                       v13);
          *((_BYTE *)this + v11 + 48) = 1;
        }
        if ( inserted < 0 || TranscodedImageData < 0 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v13);
      }
      else
      {
        inserted = -2147024882;
      }
      ++v9;
      ++v11;
    }
    while ( inserted >= 0 );
    v2 = a2;
  }
  if ( inserted >= 0 )
  {
    inserted = CMultimonWallpaperState::RefreshDisplayConfig((int **)this, v2);
    if ( inserted >= 0 )
    {
      if ( *(_QWORD *)this )
        v4 = **(_DWORD **)this;
      if ( v4 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)inserted;
}
