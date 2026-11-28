/*
 * XREFs of ?_GetDriveName@CMtPtLocal@@EAEJPAGK@Z @ 0x69B58500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?_GetCDROMName@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58482 (-_GetCDROMName@CMtPtLocal@@AAEHPAGK@Z.c)
 */

int __thiscall CMtPtLocal::_GetDriveName(CMtPtLocal *this, PWSTR pszOutBuf, UINT cchOutBuf)
{
  const WCHAR *v4; // eax
  int v5; // eax

  if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
    {
      v4 = *(const WCHAR **)(*((_DWORD *)this + 139) + 128);
      if ( v4 )
      {
        if ( SHLoadIndirectString(v4, pszOutBuf, cchOutBuf, 0) >= 0 )
          return 0;
        *pszOutBuf = 0;
      }
    }
  }
  v5 = *((_DWORD *)this + 139);
  if ( !v5 || *(_DWORD *)(v5 + 24) != 16 || !CMtPtLocal::_GetCDROMName(this, pszOutBuf, cchOutBuf) )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
      LoadStringW(g_hinst, 0x2403u, pszOutBuf, cchOutBuf);
    else
      (*(void (__thiscall **)(CMtPtLocal *, PWSTR, UINT))(*(_DWORD *)this + 84))(this, pszOutBuf, cchOutBuf);
  }
  return 0;
}
