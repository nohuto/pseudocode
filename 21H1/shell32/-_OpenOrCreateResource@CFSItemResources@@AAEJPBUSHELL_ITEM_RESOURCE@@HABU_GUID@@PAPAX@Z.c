/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@HABU_GUID@@PAPAX@Z @ 0x69C19622
 * Callers:
 *     ?CreateResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69C13190 (-CreateResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69C14E60 (-OpenResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (**v5)[4]; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+4h] [ebp-Ch]

  v5 = &off_69823B10;
  *a5 = 0;
  while ( !IsEqualGUID(v7, v8) )
  {
    v5 += 4;
    if ( v5 == (int (**)[4])&CFilePlaceholderDownloadCallback::`vftable'{for `IFilePlaceholderCallback'} )
      return -2147024809;
  }
  return ((int (__thiscall *)(int *, _DWORD, _DWORD, _DWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))v5[3])(
           (int *)v5[3],
           *((_DWORD *)this + 24),
           *((_DWORD *)this + 5),
           *((_DWORD *)this + 25),
           a2->szName,
           a3,
           *((_DWORD *)this + 9),
           a4,
           a5);
}
