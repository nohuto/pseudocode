/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C
 * Callers:
 *     ?GetTitle@CTravelEntry@@UAGJPAPAG@Z @ 0x69B859D0 (-GetTitle@CTravelEntry@@UAGJPAPAG@Z.c)
 *     ?GetToolTipText@CTravelLog@@UAGJPAUIUnknown@@HHPAGK@Z @ 0x69B85A30 (-GetToolTipText@CTravelLog@@UAGJPAUIUnknown@@HHPAGK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUnescapedUrlIfAppropriate@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69B85B6E (-GetUnescapedUrlIfAppropriate@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 *     _SHGetFilterNameForIDList@8 @ 0x69B86FE0 (_SHGetFilterNameForIDList@8.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 */

int __userpurge CTravelEntry::GetDisplayName@<eax>(
        CTravelEntry *this@<ecx>,
        unsigned __int16 *a2@<edi>,
        unsigned __int16 *a3,
        struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5)
{
  int v5; // edi
  unsigned __int16 *v6; // eax
  LPITEMIDLIST ID; // eax
  unsigned __int16 *v9; // [esp-4h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-10h]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  if ( !a3 )
    return -2147024809;
  v9 = a2;
  *a3 = 0;
  v5 = 0;
  v6 = (unsigned __int16 *)*((_DWORD *)this + 12);
  if ( v6 && *v6 )
  {
    StringCchCopyW((int)a4, (char *)a3, v6, (unsigned int)v9, v10);
  }
  else if ( *((_DWORD *)this + 8) )
  {
    ID = ILFindLastID(*((LPCITEMIDLIST *)this + 8));
    if ( SHGetFilterNameForIDList(ID, &pv) >= 0 )
    {
      StringCchCopyW((int)a4, (char *)a3, (unsigned __int16 *)pv, (unsigned int)v9, v10);
      CoTaskMemFree(pv);
    }
    if ( !*a3 )
      GetUnescapedUrlIfAppropriate(a4, v9, (unsigned int)v10);
  }
  SHCleanupUrlForDisplay(a3, a4, this);
  if ( !*a3 )
    return -2147467259;
  return v5;
}
