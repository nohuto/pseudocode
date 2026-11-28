/*
 * XREFs of ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0
 * Callers:
 *     ?GetData@CBitBucketData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AF2F30 (-GetData@CBitBucketData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69C24490 (-GetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z @ 0x69AC7219 (-GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0 (-GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8 (-GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC7516 (-GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4 (-GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 */

HRESULT __stdcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int cfFormat; // eax
  int HDrop; // edi
  unsigned int v6; // esi
  char *v7; // eax
  int EnterpriseIdForSelection; // eax
  unsigned int v9; // esi
  const WCHAR *v10; // ecx
  const WCHAR *v11; // edi
  int v13; // ebx
  char **v14; // esi
  unsigned __int16 *v15; // eax
  unsigned int v17; // [esp+0h] [ebp-258h]
  unsigned int v18; // [esp+0h] [ebp-258h]
  unsigned int v19; // [esp+0h] [ebp-258h]
  void **v20; // [esp+4h] [ebp-254h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-254h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-254h]
  CFSIDLData *v23; // [esp+10h] [ebp-248h] BYREF
  unsigned __int8 v24; // [esp+17h] [ebp-241h]
  STGMEDIUM v25; // [esp+18h] [ebp-240h] BYREF
  unsigned int p_hBitmap; // [esp+24h] [ebp-234h] BYREF
  struct tagFORMATETC v27; // [esp+28h] [ebp-230h] BYREF
  int cchBuf; // [esp+3Ch] [ebp-21Ch] BYREF
  WCHAR pwszSrc[266]; // [esp+40h] [ebp-218h] BYREF
  int v30; // [esp+254h] [ebp-4h]

  v23 = this;
  a3->tymed = 0;
  p_hBitmap = (unsigned int)a3;
  a3->hBitmap = 0;
  a3->pUnkForRelease = 0;
  cfFormat = a2->cfFormat;
  if ( (_WORD)cfFormat == 15 && (a2->tymed & 1) != 0 )
    return CFSIDLData::GetHDrop(this, a2, a3);
  if ( ((_WORD)cfFormat == word_69D427FA || (_WORD)cfFormat == word_69D42810) && (a2->tymed & 1) != 0 )
  {
    qmemcpy(&v27, a2, sizeof(v27));
    v27.cfFormat = 15;
    if ( (_WORD)cfFormat == word_69D42810 || (v24 = 0, cfFormat == 13) )
      v24 = 1;
    if ( (_WORD)cfFormat == word_69D427FA )
      v27.dwAspect = 2;
    HDrop = CFSIDLData::GetHDrop(v23, &v27, &v25);
    if ( HDrop >= 0 )
    {
      if ( DragQueryFileAorW(v25.hBitmap, 0, (CHAR *)pwszSrc, 260, 0, 0) )
      {
        cchBuf = wcslen(pwszSrc) + 1;
        HDrop = ULongLongToULong((unsigned int)cchBuf * (unsigned __int64)((unsigned int)v24 + 1), (unsigned int *)&v23);
        if ( HDrop >= 0 )
        {
          v6 = p_hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(64, v23, (_DWORD *)(p_hBitmap + 4), v17, v20);
          if ( HDrop >= 0 )
          {
            v7 = (char *)GlobalLock(*(HGLOBAL *)(v6 + 4));
            if ( v24 )
            {
              StringCchCopyW(cchBuf, v7, pwszSrc, v18, v21);
            }
            else if ( (unsigned int)cchBuf <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v7, cchBuf);
            }
            GlobalUnlock(*(HGLOBAL *)(v6 + 4));
            *(_DWORD *)v6 = 1;
            HDrop = 0;
            *(_DWORD *)(v6 + 8) = 0;
          }
        }
      }
      else
      {
        HDrop = -2147418113;
      }
      ReleaseStgMedium(&v25);
    }
    return HDrop;
  }
  if ( (_WORD)cfFormat == word_69D427FC && (a2->tymed & 1) != 0 )
    return CFSIDLData::GetNetResourceArray(this, a3);
  if ( (_WORD)cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    return CFSIDLData::GetFileAttributesW(this, a3);
  if ( (_WORD)cfFormat == word_69D427FE && (a2->tymed & 4) != 0 )
    return CFSIDLData::GetFileContents(this, a2->lindex, a3);
  if ( (_WORD)cfFormat == word_69D42812 && (a2->tymed & 1) != 0 )
    return CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
  if ( (_WORD)cfFormat != word_69D4283E )
    return CIDLDataObj::GetData(this, a2, a3);
  if ( !EdpGetIsManaged() )
    return -2147221404;
  a3->tymed = 1;
  p_hBitmap = (unsigned int)&a3->hBitmap;
  a3->hBitmap = 0;
  a3->pUnkForRelease = 0;
  cchBuf = 0;
  v30 = 1;
  v25.tymed = (DWORD)&cchBuf;
  v25.hBitmap = 0;
  LOBYTE(v25.pUnkForRelease) = 1;
  EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection(v23, &v25.lpszFileName);
  LOBYTE(v30) = 0;
  HDrop = EnterpriseIdForSelection;
  if ( LOBYTE(v25.pUnkForRelease) )
  {
    if ( *(_DWORD *)v25.tymed )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*(void **)v25.tymed);
    *(_DWORD *)v25.tymed = v25.hBitmap;
  }
  if ( HDrop >= 0 )
  {
    v9 = cchBuf;
    v10 = (const WCHAR *)cchBuf;
    if ( !cchBuf )
      v10 = &pszSubIdList;
    v11 = v10 + 1;
    while ( *v10++ )
      ;
    v13 = v10 - v11 + 1;
    HDrop = ULongLongToULong(2LL * (unsigned int)v13, (unsigned int *)&v23);
    if ( HDrop < 0 )
      goto LABEL_53;
    v14 = (char **)p_hBitmap;
    HDrop = CTGlobalAllocPolicy::Alloc(64, v23, (_DWORD *)p_hBitmap, v17, v20);
    if ( HDrop >= 0 )
    {
      v15 = (unsigned __int16 *)cchBuf;
      if ( !cchBuf )
        v15 = (unsigned __int16 *)&pszSubIdList;
      HDrop = StringCchCopyW(v13, *v14, v15, v19, v22);
    }
  }
  v9 = cchBuf;
LABEL_53:
  v30 = -1;
  if ( v9 )
  {
    p_hBitmap = v9;
    v23 = (CFSIDLData *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &p_hBitmap);
  }
  return HDrop;
}
