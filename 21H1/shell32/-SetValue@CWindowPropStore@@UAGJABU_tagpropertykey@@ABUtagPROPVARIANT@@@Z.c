/*
 * XREFs of ?SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x698FC700
 * Callers:
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AAEPAUHWND__@@XZ @ 0x698FC911 (-_GetTaskBandWindow@CWindowPropStore@@AAEPAUHWND__@@XZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWindowPropStore::SetValue(
        CWindowPropStore *this,
        const struct _tagpropertykey *pkey,
        const struct tagPROPVARIANT *a3)
{
  int v3; // edi
  HANDLE v4; // eax
  int v5; // ecx
  ATOM v6; // ax
  int v7; // esi
  const struct tagPROPVARIANT *v8; // esi
  unsigned int v9; // esi
  HWND TaskBandWindow; // eax
  unsigned int v12; // esi
  HWND v13; // eax
  signed int LastError; // eax
  bool v15; // sf
  unsigned int v16; // esi
  HWND v17; // eax
  LPARAM v18; // [esp+0h] [ebp-298h]
  LPARAM v19; // [esp+0h] [ebp-298h]
  int v20; // [esp+Ch] [ebp-28Ch]
  _BYTE v21[16]; // [esp+18h] [ebp-280h] BYREF
  WCHAR String[260]; // [esp+28h] [ebp-270h] BYREF
  WCHAR psz[50]; // [esp+230h] [ebp-68h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  CDSA_Base<_GUID>::Destroy((char *)this + 24);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  v3 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v3 < 0 )
    return v3;
  v3 = PropVariantToString(a3, String, 0x104u);
  if ( v3 < 0 )
    return v3;
  v3 = 0;
  v20 = 0;
  v4 = RemovePropW(*((HWND *)this + 3), psz);
  v5 = 1;
  if ( v4 != (HANDLE)-268435456 && (_WORD)v4 )
  {
    v20 = 1;
    GlobalDeleteAtom((ATOM)v4);
    v5 = 1;
  }
  if ( a3->vt )
  {
    if ( a3->vt == 1 )
    {
      v7 = -268435456;
    }
    else
    {
      v6 = GlobalAddAtomW(String);
      v7 = v6;
      if ( !v6 )
      {
LABEL_30:
        LastError = GetLastError();
        v3 = LastError;
        v15 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v15 = 1;
        }
        if ( !v15 )
          return -2147467259;
        return v3;
      }
    }
    if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v7) )
    {
      if ( *((_BYTE *)this + 52) )
      {
        v8 = a3;
        if ( operator==(pkey, &PKEY_AppUserModel_ID) && a3->vt != 1 )
        {
          v9 = *((_DWORD *)this + 3);
          TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(TaskBandWindow, 0x44Bu, v9, v18);
LABEL_14:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(1, 1, v21);
          return v3;
        }
      }
      else
      {
        v8 = a3;
      }
      if ( operator==(pkey, &PKEY_EdgeGesture_DisableTouchWhenFullscreen) && v8->vt != 1 )
      {
        v16 = *((_DWORD *)this + 3);
        v17 = CWindowPropStore::_GetTaskBandWindow(this);
        PostMessageW(v17, 0x461u, v16, v18);
      }
      goto LABEL_14;
    }
    if ( v7 != -268435456 )
      GlobalDeleteAtom(v7);
    goto LABEL_30;
  }
  if ( *((_BYTE *)this + 52)
    && pkey->pid == 5
    && IsEqualGUID((const struct _GUID *)v18, (const struct _GUID *)HIDWORD(v18))
    && v20 )
  {
    v12 = *((_DWORD *)this + 3);
    v13 = CWindowPropStore::_GetTaskBandWindow(this);
    PostMessageW(v13, 0x44Bu, v12, v19);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, 1, v21);
  return v3;
}
