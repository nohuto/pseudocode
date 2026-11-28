/*
 * XREFs of ?Initialize@CFolderShortcut@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB8350
 * Callers:
 *     <none>
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CFolderShortcut::Initialize(CFolderShortcut *this, const ITEMIDLIST *a2)
{
  if ( *((_DWORD *)this + 21) )
    return Pidl_Set((volatile __int32 *)this + 16, a2) ? 0 : -2147024882;
  else
    return -2147467259;
}
