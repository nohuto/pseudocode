/*
 * XREFs of ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEBGPEAPEAG@Z @ 0x1804A8244
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804A82CC (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        const unsigned __int16 *a3,
        char **a4)
{
  unsigned int v5; // edx
  const WCHAR *v6; // r10
  const WCHAR *v7; // r8
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  v5 = -2147467259;
  *a4 = 0LL;
  v6 = &pszStart;
  if ( *((int *)this + 33) >= 120 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 21);
    v8 = &pszStart;
    if ( v7 )
      v8 = (const WCHAR *)*((_QWORD *)this + 21);
    if ( *v8 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v7[v9] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, 2147500037LL, v7, v9, v11, a4);
    }
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 20);
  if ( v7 )
    v6 = (const WCHAR *)*((_QWORD *)this + 20);
  if ( *v6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v7[v9] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, 2147500037LL, v7, v9, v11, a4);
  }
  return v5;
}
