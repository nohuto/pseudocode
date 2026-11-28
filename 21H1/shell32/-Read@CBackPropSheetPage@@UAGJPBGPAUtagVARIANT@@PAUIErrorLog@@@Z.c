/*
 * XREFs of ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsIconHeaderProperty@@YGHPBG@Z @ 0x69C9300D (-IsIconHeaderProperty@@YGHPBG@Z.c)
 *     ?IsShowDeskIconProperty@@YGHPBG@Z @ 0x69C93044 (-IsShowDeskIconProperty@@YGHPBG@Z.c)
 *     ?_GetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBGHPAGI@Z @ 0x69C93EAD (-_GetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBGHPAGI@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AAEJXZ @ 0x69C94197 (-_Initialize@CBackPropSheetPage@@AAEJXZ.c)
 *     ?_LoadState@CBackPropSheetPage@@IAEJXZ @ 0x69C9447E (-_LoadState@CBackPropSheetPage@@IAEJXZ.c)
 *     _VariantChangeTypeForRead@8 @ 0x69C95168 (_VariantChangeTypeForRead@8.c)
 */

int __stdcall CBackPropSheetPage::Read(
        CBackPropSheetPage *this,
        PCWSTR psz1,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int inited; // esi
  WCHAR *v5; // ecx
  PWSTR v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-444h]
  int vt; // [esp+Ch] [ebp-43Ch]
  CBackPropSheetPage *v14; // [esp+18h] [ebp-430h]
  int v15; // [esp+20h] [ebp-428h]
  CLSID pclsid; // [esp+24h] [ebp-424h] BYREF
  unsigned __int16 v17[260]; // [esp+34h] [ebp-414h] BYREF
  WCHAR psz[260]; // [esp+23Ch] [ebp-20Ch] BYREF

  inited = -2147024809;
  if ( !psz1 || !a3 )
    return inited;
  vt = a3->vt;
  if ( !StrCmpW(psz1, L"Background_Path") )
  {
    inited = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
               *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
               g_pActiveDesk,
               v17,
               260,
               0);
    if ( inited < 0 )
      return inited;
    if ( !SHExpandEnvironmentStringsW(v17, psz, 260) )
      StringCchCopyW(260, (char *)psz, v17, v11, v12);
LABEL_7:
    v5 = psz;
LABEL_26:
    inited = InitVariantFromString(v5, (int)a3);
LABEL_36:
    if ( inited >= 0 )
      return VariantChangeTypeForRead(a3, vt);
    return inited;
  }
  if ( !StrCmpW(psz1, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize((CBackPropSheetPage *)((char *)this - 32));
    if ( inited < 0 )
      return inited;
    v5 = (WCHAR *)*((_DWORD *)this + 1357);
    if ( v5 )
      goto LABEL_26;
    v5 = (WCHAR *)*((_DWORD *)this + 1355);
    if ( v5 )
      goto LABEL_26;
    inited = (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
               *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
               g_pActiveDesk,
               psz,
               260,
               0);
    if ( inited < 0 )
      return inited;
    goto LABEL_7;
  }
  if ( !StrCmpW(psz1, L"Background_TILE") )
  {
    if ( !g_pActiveDesk )
      return inited;
    *(_DWORD *)pclsid.Data4 = 8;
    inited = (*(int (__thiscall **)(_DWORD, void *, unsigned __int8 *, _DWORD))(*(_DWORD *)g_pActiveDesk + 24))(
               *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 24),
               g_pActiveDesk,
               pclsid.Data4,
               0);
    if ( inited < 0 )
      return inited;
    a3->lVal = *(_DWORD *)&pclsid.Data4[4];
    a3->vt = 19;
    goto LABEL_36;
  }
  if ( !IsIconHeaderProperty(psz1) )
  {
    if ( !IsShowDeskIconProperty(psz1) )
      return inited;
    *(_DWORD *)&pclsid.Data4[4] = StrCmpNIW(psz1, L"SP_1", wcslen(L"SP_0")) != 0 ? 0 : 6;
    v15 = 0;
    v8 = 0;
    v14 = 0;
    while ( lstrcmpiW(&psz1[wcslen(L"SP_0")], *(wchar_t **)((char *)&off_6982AB84 + v8)) )
    {
      ++v15;
      v8 = (unsigned int)v14 + 20;
      v14 = (CBackPropSheetPage *)v8;
      if ( v8 >= 0x78 )
        return inited;
    }
    a3->vt = 11;
    inited = 0;
    if ( StrCmpNIW(L"POLI", psz1, wcslen(L"SP_0")) )
      v9 = *((_DWORD *)this + 2 * v15 + 2 * *(_DWORD *)&pclsid.Data4[4] + 1311);
    else
      v9 = *((_DWORD *)this + 2 * v15 + 1337);
    a3->iVal = -(v9 != 0);
    goto LABEL_36;
  }
  inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 32));
  if ( inited >= 0 )
  {
    StringCchCopyW(260, (char *)psz, (unsigned __int16 *)psz1 + 6, v11, v12);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited >= 0 )
    {
      v6 = StrChrW(psz1 + 8, 0x3Au);
      if ( !v6 )
        v6 = StrChrW(psz1 + 8, 0x3Bu);
      inited = -2147467259;
      if ( v6 )
      {
        inited = CBackPropSheetPage::_GetIconPath(
                   (CBackPropSheetPage *)((char *)this - 32),
                   &pclsid,
                   v6 + 1,
                   (int)v17,
                   v17,
                   v7);
        if ( inited >= 0 )
        {
          v5 = v17;
          goto LABEL_26;
        }
      }
    }
  }
  return inited;
}
