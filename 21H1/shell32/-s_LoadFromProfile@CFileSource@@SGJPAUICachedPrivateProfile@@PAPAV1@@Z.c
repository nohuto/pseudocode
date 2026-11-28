/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z @ 0x69CFA79E
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69CF944B (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N@Z @ 0x69CFA945 (-s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N.c)
 */

HRESULT __fastcall CFileSource::s_LoadFromProfile(int a1, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v2; // edi
  volatile signed __int32 *v3; // esi
  va_list v4; // edi
  char v5; // bl
  int PIDL; // eax
  int v7; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v8; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+0h] [ebp-70h]
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+0h] [ebp-70h]
  bool *v12; // [esp+4h] [ebp-6Ch]
  bool *v13; // [esp+4h] [ebp-6Ch]
  char v14; // [esp+13h] [ebp-5Dh] BYREF
  LPCITEMIDLIST pidl1; // [esp+14h] [ebp-5Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-58h] BYREF
  int v17; // [esp+1Ch] [ebp-54h]
  int v18; // [esp+20h] [ebp-50h]
  volatile signed __int32 *v19; // [esp+24h] [ebp-4Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [esp+28h] [ebp-48h]
  unsigned __int16 v21[16]; // [esp+2Ch] [ebp-44h] BYREF
  unsigned __int16 v22[16]; // [esp+4Ch] [ebp-24h] BYREF

  v20 = a2;
  *(_DWORD *)a2 = 0;
  v18 = a1;
  if ( CFileSource::s_LoadPIDL(
         (struct ICachedPrivateProfile *)L"ImagesRootPIDL",
         (const unsigned __int16 *)1,
         0,
         (unsigned __int16 *)&pidl1,
         0,
         v10,
         v12) >= 0
    || (v2 = CFileSource::s_LoadPIDL(
               (struct ICachedPrivateProfile *)L"ImagesRoot",
               (const unsigned __int16 *)1,
               0,
               (unsigned __int16 *)&pidl1,
               0,
               v11,
               v13),
        v2 >= 0) )
  {
    v3 = 0;
    v4 = 0;
    v17 = 0;
    v19 = 0;
LABEL_4:
    v5 = 1;
    v14 = 1;
    do
    {
      if ( StringCchPrintfW(v4, v21, 16, L"%s%u", L"Item", v4) < 0 )
      {
        v5 = 0;
        v14 = 0;
      }
      else
      {
        pv = 0;
        if ( !v17 || StringCchPrintfW(v4, v22, 16, L"%s%u", L"Slideshow", v17) >= 0 )
        {
          PIDL = CFileSource::s_LoadPIDL(
                   (struct ICachedPrivateProfile *)v21,
                   0,
                   pidl1,
                   (unsigned __int16 *)&pv,
                   (const struct _ITEMIDLIST_ABSOLUTE *)&v14,
                   v11,
                   v13);
          if ( PIDL >= 0 )
          {
            if ( !v3 )
            {
              PIDL = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64, &v19);
              v3 = v19;
            }
            if ( PIDL < 0
              || CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr((HDPA *)v3, pv, v7) < 0 )
            {
              CoTaskMemFree(pv);
            }
          }
          v5 = v14;
        }
      }
      if ( !v5 && (!v17 || v4) )
      {
        v4 = 0;
        ++v17;
        goto LABEL_4;
      }
      ++v4;
    }
    while ( v5 );
    v8 = v20;
    v2 = CFileSource::s_CreateFromShellItems(0, pidl1, v20, (struct IShellItemArray *)v11, (struct CFileSource **)v13);
    if ( v2 >= 0 )
    {
      if ( !v3 )
      {
LABEL_26:
        CoTaskMemFree((LPVOID)pidl1);
        return v2;
      }
      *(_DWORD *)(*(_DWORD *)v8 + 8) = v3;
      _InterlockedIncrement(v3 + 1);
    }
    if ( v3 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v3);
    goto LABEL_26;
  }
  return v2;
}
