/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A340
 * Callers:
 *     ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080 (-Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetImageAt@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8BEE8 (-GetImageAt@CWallpaperRenderer@@QAEJHPAGI@Z.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QAEJHPAUtagRECT@@@Z @ 0x69C8C14B (-GetImageRectAt@CWallpaperRenderer@@QAEJHPAUtagRECT@@@Z.c)
 */

HRESULT __userpurge CDesktopWallpaper::_WriteImages@<eax>(struct tagRECT *this@<ecx>, int a2@<esi>, struct IStream *a3)
{
  int **left; // edx
  int v4; // eax
  int v5; // eax
  HRESULT v6; // edi
  int v7; // ebx
  LPITEMIDLIST *v8; // eax
  LPITEMIDLIST *v9; // esi
  struct tagRECT *v10; // eax
  struct tagRECT *v11; // ebx
  void *v12; // ecx
  int v13; // edi
  CWallpaperRenderer *p_right; // eax
  CWallpaperRenderer *v15; // esi
  int v16; // ebx
  char *v17; // ecx
  LONG *v18; // ebx
  HANDLE ProcessHeap; // eax
  HANDLE v20; // eax
  size_t v22; // [esp-10h] [ebp-240h]
  LPCITEMIDLIST *v23; // [esp+4h] [ebp-22Ch]
  struct tagRECT *v24; // [esp+8h] [ebp-228h]
  signed int v25; // [esp+Ch] [ebp-224h]
  int v26; // [esp+10h] [ebp-220h]
  LPITEMIDLIST *ppidl; // [esp+14h] [ebp-21Ch]
  LPITEMIDLIST *ppidla; // [esp+14h] [ebp-21Ch]
  CWallpaperRenderer *Size; // [esp+18h] [ebp-218h] BYREF
  unsigned __int16 Size_4[260]; // [esp+1Ch] [ebp-214h] BYREF
  _WORD pv[2]; // [esp+224h] [ebp-Ch] BYREF
  struct tagRECT *v32; // [esp+228h] [ebp-8h] BYREF

  left = (int **)this[2].left;
  v4 = 1;
  v32 = this;
  v26 = 1;
  if ( left )
  {
    if ( *left )
      v5 = **left;
    else
      v5 = 0;
    v4 = v5 + 1;
    v26 = v4;
  }
  v6 = 0;
  if ( v4 > 0 )
  {
    HIDWORD(v22) = a2;
    v7 = (unsigned __int64)(unsigned int)v4 >> 30 != 0 ? -1 : 4 * v4;
    v8 = (LPITEMIDLIST *)operator new[](4 * v4);
    v9 = v8;
    v23 = (LPCITEMIDLIST *)v8;
    if ( v8 )
    {
      LODWORD(v22) = v7;
      memset(v8, 0, v22);
    }
    else
    {
      v9 = 0;
      v23 = 0;
    }
    Size = (CWallpaperRenderer *)((unsigned __int64)(unsigned int)v26 >> 28 != 0 ? -1 : 16 * v26);
    v10 = (struct tagRECT *)operator new[](16 * v26);
    v11 = v10;
    v24 = v10;
    v12 = &std::nothrow;
    if ( v10 )
    {
      LODWORD(v22) = Size;
      memset(v10, 0, v22);
    }
    else
    {
      v11 = 0;
      v24 = 0;
    }
    v6 = -2147024882;
    if ( v9 )
    {
      if ( v11 )
      {
        v13 = 0;
        p_right = (CWallpaperRenderer *)&v32[1].right;
        v32 = v11;
        ppidl = v9;
        v15 = 0;
        Size = p_right;
        do
        {
          if ( CWallpaperRenderer::GetImageAt(p_right, v13, Size_4, (unsigned int)v12) >= 0
            && SHParseDisplayName(Size_4, 0, ppidl, 0, 0) >= 0
            && CWallpaperRenderer::GetImageRectAt(Size, v13, v32) >= 0 )
          {
            ++ppidl;
            v15 = (CWallpaperRenderer *)((char *)v15 + 1);
            ++v32;
          }
          p_right = Size;
          ++v13;
        }
        while ( v13 < v26 );
        v25 = (signed int)v15;
        Size = v15;
        v9 = (LPITEMIDLIST *)v23;
        ppidla = (LPITEMIDLIST *)IStream_Write(a3, &Size, 4u);
        if ( (int)ppidla >= 0 && v25 > 0 )
        {
          ppidla = (LPITEMIDLIST *)STORAGE_SHCreateShellItemArrayFromIDLists(v25, v23, (IShellItemArray **)&v32);
          if ( (int)ppidla >= 0 )
          {
            ppidla = (LPITEMIDLIST *)(*(int (__thiscall **)(_DWORD, struct tagRECT *, GUID *, CWallpaperRenderer **, _DWORD))v32->left)(
                                       *(_DWORD *)v32->left,
                                       v32,
                                       &_GUID_00000109_0000_0000_c000_000000000046,
                                       &Size,
                                       HIDWORD(v22));
            if ( (int)ppidla >= 0 )
            {
              ppidla = (LPITEMIDLIST *)OleSaveToStream((LPPERSISTSTREAM)Size, a3);
              (*(void (__thiscall **)(_DWORD, CWallpaperRenderer *))(*(_DWORD *)Size + 8))(
                *(_DWORD *)(*(_DWORD *)Size + 8),
                Size);
            }
            (*(void (__thiscall **)(_DWORD, struct tagRECT *))(v32->left + 8))(*(_DWORD *)(v32->left + 8), v32);
            v9 = (LPITEMIDLIST *)v23;
          }
        }
        v16 = 0;
        do
          CoTaskMemFree(v9[v16++]);
        while ( v16 < v26 );
        v6 = (HRESULT)ppidla;
        v17 = 0;
        v11 = v24;
        Size = 0;
        if ( (int)ppidla >= 0 )
        {
          v32 = (struct tagRECT *)&v24->right;
          v18 = &v24->right;
          do
          {
            if ( (int)v17 >= v25 )
              break;
            pv[0] = *((_WORD *)v18 - 4);
            pv[1] = *((_WORD *)v18 - 2);
            LOWORD(v32) = *(_WORD *)v18;
            HIWORD(v32) = *((_WORD *)v18 + 2);
            v6 = IStream_Write(a3, pv, 8u);
            v17 = (char *)Size + 1;
            v18 += 4;
            Size = (CWallpaperRenderer *)((char *)Size + 1);
          }
          while ( v6 >= 0 );
          v11 = v24;
          v9 = (LPITEMIDLIST *)v23;
        }
      }
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    if ( v11 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v11);
    }
  }
  return v6;
}
