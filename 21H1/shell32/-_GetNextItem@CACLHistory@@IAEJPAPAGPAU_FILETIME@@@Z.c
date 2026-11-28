/*
 * XREFs of ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642
 * Callers:
 *     ?Next@CACLHistory@@UAGJKPAPAGPAK@Z @ 0x69BA7120 (-Next@CACLHistory@@UAGJKPAPAGPAK@Z.c)
 *     ?NextItem@CACLHistory@@UAGJPAGKPAK@Z @ 0x69BA7160 (-NextItem@CACLHistory@@UAGJPAGKPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_CreateAlternateItem@CACLHistory@@IAEXPBG@Z @ 0x69BA752A (-_CreateAlternateItem@CACLHistory@@IAEXPBG@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z @ 0x69CAEE58 (-PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 */

DWORD __thiscall CACLHistory::_GetNextItem(CACLHistory *this, unsigned __int16 **a2, struct _FILETIME *a3)
{
  PCWSTR *v3; // edx
  unsigned __int16 *v5; // eax
  DWORD v6; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, int, _DWORD *, int *); // ecx
  UINT UrlSchemeW; // eax
  unsigned int *v9; // ecx
  int v10; // ecx
  int v12; // [esp+0h] [ebp-1098h]
  unsigned int v13; // [esp+0h] [ebp-1098h]
  unsigned int v14; // [esp+4h] [ebp-1094h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-1094h]
  DWORD pcchUnescaped; // [esp+18h] [ebp-1080h] BYREF
  int v17; // [esp+1Ch] [ebp-107Ch] BYREF
  _DWORD v18[10]; // [esp+20h] [ebp-1078h] BYREF
  unsigned __int16 v19[2086]; // [esp+48h] [ebp-1050h] BYREF

  v3 = (PCWSTR *)a2;
  v5 = (unsigned __int16 *)*((_DWORD *)this + 4);
  v6 = 1;
  pcchUnescaped = 1;
  if ( v5 )
  {
    *a2 = v5;
    *((_DWORD *)this + 4) = 0;
    if ( a3 )
      *a3 = *(struct _FILETIME *)((char *)this + 20);
    v6 = 0;
  }
  else if ( *((_DWORD *)this + 3) )
  {
    v18[0] = 40;
    memset(&v18[1], 0, 0x24u);
    while ( 1 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD *, int *))(**((_DWORD **)this + 3) + 12);
      if ( v7(v7, *((_DWORD *)this + 3), 1, v18, &v17) < 0 || !v17 )
      {
        v3 = (PCWSTR *)a2;
        v6 = pcchUnescaped;
        goto LABEL_19;
      }
      if ( (v18[9] & 2) != 0 )
        break;
      CoTaskMemFree((LPVOID)v18[1]);
      v18[1] = 0;
    }
    v6 = 0;
    if ( StrChrW((PCWSTR)v18[1], 0x25u) )
    {
      UrlSchemeW = GetUrlSchemeW((LPCWSTR)v18[1]);
      if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
      {
        pcchUnescaped = 2084;
        if ( PrepareStringForDisplayUTF8W(&pcchUnescaped, (unsigned __int16 *)1, v9, v12, v14) >= 0 )
        {
          SHCleanupUrlForDisplay(v19, pcchUnescaped, v10);
          StringCchCopyW(pcchUnescaped + 1, (char *)v18[1], v19, v13, v15);
        }
      }
    }
    v3 = (PCWSTR *)a2;
    *((_DWORD *)this + 5) = v18[3];
    *((_DWORD *)this + 6) = v18[4];
    *a2 = (unsigned __int16 *)v18[1];
    if ( a3 )
      *a3 = *(struct _FILETIME *)((char *)this + 20);
  }
LABEL_19:
  if ( (*((_DWORD *)this + 8) & 0x10000) != 0 && !v6 )
    CACLHistory::_CreateAlternateItem((char **)this, *v3);
  return v6;
}
