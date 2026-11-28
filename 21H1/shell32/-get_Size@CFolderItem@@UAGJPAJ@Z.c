/*
 * XREFs of ?get_Size@CFolderItem@@UAGJPAJ@Z @ 0x69CC8940
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetDataFromIDListW@20 @ 0x699650D0 (_SHGetDataFromIDListW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CFolderItem::get_Size(CFolderItem *this, int *a2)
{
  unsigned int result; // eax
  int v3; // edx
  _BYTE pv[32]; // [esp+8h] [ebp-258h] BYREF
  int v5; // [esp+28h] [ebp-238h]

  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v3 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (result = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v3 + 12)) )
  {
    if ( SHGetDataFromIDListW(*(IShellFolder **)(v3 + 52), *((LPCITEMIDLIST *)this + 12), 1, pv, 592) < 0 )
      *a2 = 0;
    else
      *a2 = v5;
    return 0;
  }
  return result;
}
