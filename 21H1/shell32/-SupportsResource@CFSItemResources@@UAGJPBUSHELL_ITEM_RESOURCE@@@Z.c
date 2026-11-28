/*
 * XREFs of ?SupportsResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69C16130
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CFSItemResources::SupportsResource(CFSItemResources *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  int (**v2)[4]; // esi
  unsigned int v3; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  v2 = &off_69823B10;
  while ( 1 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( ((unsigned int)v2[2] & *((_DWORD *)this + 10)) == 0 )
      {
        v3 = (unsigned int)v2[1];
        if ( !v3 || (v3 & *((_DWORD *)this + 6)) != 0 )
          break;
      }
    }
    v2 += 4;
    if ( v2 == (int (**)[4])&CFilePlaceholderDownloadCallback::`vftable'{for `IFilePlaceholderCallback'} )
      return -2147024846;
  }
  return 0;
}
