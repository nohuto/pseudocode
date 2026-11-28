/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1804C7530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18045B3C0 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x18045B5C0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804C8D54 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804C8EBC (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804C90C4 (-_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804C9278 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804C957C (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, int a2, unsigned int *a3)
{
  int v3; // eax
  int v4; // esi
  bool v5; // zf
  unsigned int v7; // edi

  if ( *((_DWORD *)this + 274) == 1 )
  {
    if ( a2 == 1 )
      return (unsigned int)CFTAssocInfo::_GetAppIcon(this, 0, (int *)a3);
    return (unsigned int)-2147024809;
  }
  if ( *((_DWORD *)this + 274) != 2 )
    return (unsigned int)-2147024809;
  v3 = *((_DWORD *)this + 405);
  v4 = 0;
  if ( !v3 )
  {
    v5 = a2 == 4;
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 16 )
          return (unsigned int)CFTAssocInfo::_GetProgIDEditFlags(this, a3);
        return (unsigned int)-2147024809;
      }
      v5 = 0;
    }
    LOBYTE(v4) = v5;
    return (unsigned int)CFTAssocInfo::_GetProgIDDocIcon(this, v4, (int *)a3);
  }
  v7 = -2147024809;
  if ( v3 == 4 && a2 == 32 )
    return (unsigned int)CFTAssocInfo::_GetProgIDActionAttributes(this, a3);
  return v7;
}
