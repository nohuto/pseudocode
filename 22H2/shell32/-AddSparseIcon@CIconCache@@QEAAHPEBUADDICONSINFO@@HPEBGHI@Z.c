/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180062D60 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x18028F3EC (SHAddSparseIcon.c)
 * Callees:
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180061A68 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     GetThreadIconCache @ 0x180061D2C (GetThreadIconCache.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180062A80 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180062C4C (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180064CA0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x1800B8390 (DSA_SetItem.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800DD664 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801EA8A8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int a5,
        __int16 a6)
{
  CIconCache *v6; // rsi
  unsigned int v9; // r14d
  LPITEMIDLIST v10; // rdi
  unsigned int v11; // eax
  int v12; // eax
  struct _HashTable **v13; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  struct _DSA *v16; // rcx
  int v17; // r12d
  int v18; // r13d
  int v19; // r15d
  int v20; // r14d
  int v21; // esi
  char *ItemPtr; // rax
  char *v23; // rbx
  int v24; // ecx
  int v25; // ecx
  bool v26; // zf
  int FreeImage; // eax
  __int64 v28; // rcx
  const struct ADDICONSINFO *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int128 v33; // xmm6
  __int64 v34; // rax
  void (__fastcall *v35)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rdi
  __int64 v36; // rax
  int lpDestStr; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+30h] [rbp-D0h]
  __int128 v41; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v42; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf1[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v44[2]; // [rsp+78h] [rbp-88h] BYREF
  HGDIOBJ ho[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR DestStr[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v6 = this;
  LODWORD(v42) = a3;
  if ( (a6 & 3) == 1 && !*(_WORD *)a4 )
    return -1LL;
  *(_OWORD *)Buf1 = 0LL;
  LOWORD(Buf1[0]) = a6;
  v9 = -1;
  v38 = 1;
  *(_OWORD *)v44 = 0LL;
  if ( (a6 & 3) != 1 )
  {
    if ( (a6 & 3) != 2 )
    {
      if ( (a6 & 3) != 3 )
        goto LABEL_56;
      v10 = (LPITEMIDLIST)Buf1[1];
      goto LABEL_23;
    }
    WORD1(v44[0]) = a5;
    v11 = ILGetSizeAndDepth(a4, 0LL);
    if ( v11 < 0x10000 )
    {
      LOWORD(v44[0]) = v11;
      v10 = ILClone((LPCITEMIDLIST)a4);
      Buf1[1] = v10;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  LODWORD(v44[0]) = a5;
  v12 = CoAllocString((const unsigned __int16 *)a4, &v44[1]);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89B,
      (unsigned int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v12,
      lpDestStr);
  v13 = (struct _HashTable **)*((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW((LPCWSTR)a4);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v15 = -1LL;
    do
      v26 = *((_WORD *)a4 + ++v15) == 0;
    while ( !v26 );
    if ( LCMapStringW(0x400u, 0x100u, (LPCWSTR)a4, v15 + 1, DestStr, 260) )
      v10 = (LPITEMIDLIST)AddHashItem(v13, DestStr);
    else
      v10 = 0LL;
  }
  else
  {
    v10 = (LPITEMIDLIST)AddHashItem(v13, L"shell32.dll");
  }
  Buf1[1] = v10;
  if ( v10 == *((LPITEMIDLIST *)v6 + 8) )
  {
    CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)Buf1);
LABEL_21:
    v10 = (LPITEMIDLIST)Buf1[1];
  }
LABEL_22:
  if ( !v10 )
    goto LABEL_58;
LABEL_23:
  if ( v10 )
  {
    v16 = (struct _DSA *)*((_QWORD *)v6 + 5);
    v17 = (int)v44[0];
    v18 = LOWORD(Buf1[0]);
    v19 = -1;
    if ( v16 )
      v20 = *(_DWORD *)v16;
    else
      v20 = 0;
    v21 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v16, 0);
    if ( v20 > 0 )
    {
      v23 = ItemPtr + 8;
      do
      {
        if ( *((_DWORD *)v23 + 2) != v17 )
          goto LABEL_37;
        v24 = *((unsigned __int16 *)v23 - 4);
        if ( v24 != v18 )
          goto LABEL_37;
        v25 = (v24 & 3) - 1;
        if ( v25 )
        {
          if ( v25 != 1
            || ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v10, 0LL) != *((unsigned __int16 *)v23 + 4) )
          {
            goto LABEL_37;
          }
          v26 = memcmp_0(v10, *(const void **)v23, *((unsigned __int16 *)v23 + 4)) == 0;
        }
        else
        {
          v26 = *(_QWORD *)v23 == (_QWORD)v10;
        }
        if ( v26 )
        {
          v19 = v21;
          break;
        }
LABEL_37:
        ++v21;
        v23 += 32;
      }
      while ( v21 < v20 );
    }
    v9 = v19;
    if ( v19 >= 0 )
      goto LABEL_44;
    v6 = this;
  }
  FreeImage = CIconCache::_GetFreeImage(v6);
  v9 = FreeImage;
  if ( FreeImage < 0 )
  {
LABEL_58:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)Buf1, *((struct _HashTable ***)v6 + 7));
    return v9;
  }
  DSA_SetItem(*((HDSA *)v6 + 5), FreeImage, Buf1);
  v38 = 0;
LABEL_44:
  if ( (_DWORD)v42 )
  {
    *(_OWORD *)ho = 0LL;
    if ( (unsigned __int64)(((__int64)Buf1[0] & 3) - 1) <= 1
      && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)Buf1, (struct WTS_THUMBNAILID *)ho) >= 0 )
    {
      v29 = a2;
      if ( (*(_QWORD *)a2 || *((_QWORD *)a2 + 1)) && (int)GetThreadIconCache(v28, &v42) >= 0 )
      {
        v32 = 48LL;
        v33 = *(_OWORD *)ho;
        do
        {
          if ( *(_QWORD *)((char *)v29 + v32 - 48) )
          {
            v34 = Global_WindowsStorage_Untyped_rgshil(v31, v30);
            if ( (int)CreateBitmapFromIconWithAlpha(
                        *(HICON *)((char *)v29 + v32 - 48),
                        *(_DWORD *)(v32 + v34),
                        (HBITMAP *)ho) >= 0 )
            {
              v35 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v42 + 24LL);
              v36 = Global_WindowsStorage_Untyped_rgshil(*v42, v30);
              v41 = v33;
              v35(v42, &v41, *(unsigned int *)(v32 + v36), ho[0]);
              DeleteObject(ho[0]);
              v29 = a2;
            }
          }
          v32 += 8LL;
        }
        while ( v32 <= 56 );
        (*(void (__fastcall **)(_QWORD *))(*v42 + 16LL))(v42);
      }
    }
  }
LABEL_56:
  if ( v38 )
  {
    v6 = this;
    goto LABEL_58;
  }
  return v9;
}
