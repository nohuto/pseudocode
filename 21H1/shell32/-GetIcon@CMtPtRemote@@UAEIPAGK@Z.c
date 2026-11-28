/*
 * XREFs of ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49 (-GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z @ 0x69AAD090 (-_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z.c)
 *     ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49 (-_IsConnected@CMtPtRemote@@AAEHXZ.c)
 */

unsigned int __thiscall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, enum SHSTOCKICONID a3)
{
  WCHAR *v3; // esi
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  int *v12; // [esp+4h] [ebp-1Ch]
  unsigned __int16 v13[2]; // [esp+Ch] [ebp-14h] BYREF
  CMtPtRemote *v14; // [esp+10h] [ebp-10h] BYREF
  WCHAR pszRoot; // [esp+14h] [ebp-Ch] BYREF
  LPWSTR pszIconFile; // [esp+18h] [ebp-8h]

  v3 = a2;
  pszIconFile = a2;
  *a2 = 0;
  v5 = *((_DWORD *)this + 139);
  v6 = 9;
  *(_DWORD *)v13 = 9;
  if ( *(_DWORD *)(v5 + 164)
    && (v14 = (CMtPtRemote *)(2 * a3),
        v7 = (*(int (__thiscall **)(CMtPtRemote *, const unsigned __int16 *, _DWORD, LPWSTR, CMtPtRemote **))(*(_DWORD *)this + 44))(
               this,
               L"_Autorun\\DefaultIcon",
               0,
               pszIconFile,
               &v14),
        v3 = pszIconFile,
        v7)
    || CMountPoint::_GetLegacyRegIconLabel(this, v3, a3, 1) )
  {
    v6 = PathParseIconLocationW(v3);
  }
  else
  {
    if ( CMtPtRemote::_IsConnected(this) )
      goto LABEL_8;
    v6 = 10;
  }
  *(_DWORD *)v13 = v6;
LABEL_8:
  if ( !*v3 )
  {
    GetShellIconLocationParts((char *)v3, v6, a3, v13, v11, v12);
    v6 = *(_DWORD *)v13;
  }
  if ( *((_DWORD *)this + 144) )
  {
    if ( v6 == *((_DWORD *)this + 145) )
      return v6;
    *(_DWORD *)v13 = 0;
    v8 = 0;
    while ( 1 )
    {
      if ( v8 >= 26 )
        goto LABEL_20;
      if ( CMountPoint::GetMountPoint(v8, &v14) >= 0 )
      {
        if ( v14 != this )
        {
          v9 = 0;
          *(_DWORD *)v13 = 0;
          goto LABEL_19;
        }
        *(_DWORD *)v13 = 1;
        PathBuildRootW(&pszRoot, v8);
        SHChangeNotify(0x2000, 5u, &pszRoot, 0);
      }
      v9 = *(_DWORD *)v13;
LABEL_19:
      ++v8;
      if ( v9 )
        goto LABEL_20;
    }
  }
  *((_DWORD *)this + 144) = 1;
LABEL_20:
  *((_DWORD *)this + 145) = v6;
  return v6;
}
