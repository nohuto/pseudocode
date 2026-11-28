/*
 * XREFs of ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x18058AAA8
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180589570 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x1800270E0 (SHGetNameFromIDList.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperCollection::Pop(CWallpaperCollection *this, char **a2)
{
  struct _DPA *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *Ptr; // rsi
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  int v10; // edi
  const ITEMIDLIST *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 && *(int *)v3 > 0 )
  {
    Ptr = (WCHAR *)DPA_GetPtr(v3, 0LL);
    v8 = -1LL;
    v9 = Ptr + 5;
    do
      ++v8;
    while ( v9[v8] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v8, v13, a2);
    CZeroInitNew::operator delete(Ptr);
    DPA_DeletePtr(*((HDPA *)this + 2), 0);
  }
  else
  {
    *a2 = 0LL;
    v11 = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)this + 1), *((unsigned int *)this + 6));
    if ( v11 )
      v10 = SHGetNameFromIDList(v11, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)a2);
    else
      v10 = -2147024809;
    if ( v10 >= 0 )
      ++*((_DWORD *)this + 6);
  }
  return (unsigned int)v10;
}
