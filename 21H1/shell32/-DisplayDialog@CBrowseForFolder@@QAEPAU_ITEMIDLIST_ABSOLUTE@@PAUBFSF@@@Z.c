/*
 * XREFs of ?DisplayDialog@CBrowseForFolder@@QAEPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC12E
 * Callers:
 *     ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312 (-SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__thiscall CBrowseForFolder::DisplayDialog(CBrowseForFolder *this, struct BFSF *a2)
{
  HINSTANCE v3; // ecx
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF

  ppidl = 0;
  v3 = g_hinst;
  *((_DWORD *)this + 11) = a2;
  if ( !SHFusionDialogBoxParam(v3, 1087, *(_DWORD *)a2, CBrowseForFolder::BrowseForDirDlgProc, this)
    && *((_DWORD *)this + 6) )
  {
    SHGetIDListFromObject(*((IUnknown **)this + 6), &ppidl);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)ppidl;
}
