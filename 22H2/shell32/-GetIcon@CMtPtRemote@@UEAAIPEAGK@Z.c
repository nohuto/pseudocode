/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1804B8370
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FA038 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180288F48 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x180297C3C (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1804B87E0 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // ebp
  int v8; // esi
  struct CMountPoint *v10; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszRoot; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0;
  v6 = 9;
  if ( *(_DWORD *)(*((_QWORD *)this + 72) + 176LL)
    && (LODWORD(v10) = 2 * a3,
        (*(unsigned int (__fastcall **)(CMtPtRemote *, const unsigned __int16 *, _QWORD, unsigned __int16 *, struct CMountPoint **))(*(_QWORD *)this + 88LL))(
          this,
          L"_Autorun\\DefaultIcon",
          0LL,
          a2,
          &v10))
    || (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, a3, 1) )
  {
    v6 = PathParseIconLocationW(a2);
    LODWORD(v10) = v6;
  }
  else
  {
    if ( (unsigned int)CMtPtRemote::IsDisconnectedNetDrive(this) )
      v6 = 10;
    LODWORD(v10) = v6;
  }
  if ( !*a2 )
  {
    GetShellIconLocationParts(v6, (char *)a2, a3, (int *)&v10);
    v6 = (unsigned int)v10;
  }
  if ( !*((_DWORD *)this + 150) )
  {
    *((_DWORD *)this + 150) = 1;
LABEL_20:
    *((_DWORD *)this + 151) = v6;
    return v6;
  }
  if ( v6 != *((_DWORD *)this + 151) )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= 26 )
        break;
      if ( (int)CMountPoint::GetMountPoint((unsigned int)v8, &v10) >= 0 )
      {
        if ( v10 == this )
        {
          v7 = 1;
          PathBuildRootW(&pszRoot, v8);
          SHChangeNotify(0x2000, 5u, &pszRoot, 0LL);
        }
        else
        {
          v7 = 0;
        }
      }
      ++v8;
    }
    while ( !v7 );
    goto LABEL_20;
  }
  return v6;
}
