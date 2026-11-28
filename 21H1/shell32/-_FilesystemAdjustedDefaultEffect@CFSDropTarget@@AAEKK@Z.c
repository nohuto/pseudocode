/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E10 (-_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E60 (-_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QAEHXZ @ 0x69A7208F (-PathIsRegisteredProgram@CAppPathReader@@QAEHXZ.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AAEKXZ @ 0x69C09A25 (-_EffectFromFolder@CFSDropTarget@@AAEKXZ.c)
 */

int __thiscall CFSDropTarget::_FilesystemAdjustedDefaultEffect(IDataObject **this, char a2)
{
  IDataObject *v2; // esi
  int v3; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi
  const WCHAR *v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // kr00_4
  int v10; // eax
  unsigned __int16 *v12; // [esp+0h] [ebp-278h]
  int v13; // [esp+4h] [ebp-274h]
  IDataObject *v14; // [esp+10h] [ebp-268h] BYREF
  CFSDropTarget *v15; // [esp+14h] [ebp-264h]
  _DWORD *v16; // [esp+18h] [ebp-260h]
  unsigned int v17[5]; // [esp+1Ch] [ebp-25Ch] BYREF
  STGMEDIUM v18; // [esp+30h] [ebp-248h] BYREF
  LPCWSTR v19[4]; // [esp+3Ch] [ebp-23Ch] BYREF
  char *v20; // [esp+4Ch] [ebp-22Ch] BYREF
  LPCWSTR pszPath; // [esp+50h] [ebp-228h] BYREF
  int v22; // [esp+54h] [ebp-224h]
  int v23; // [esp+58h] [ebp-220h]
  void *ppv; // [esp+5Ch] [ebp-21Ch] BYREF
  WCHAR pszPath2[266]; // [esp+60h] [ebp-218h] BYREF
  int v26; // [esp+274h] [ebp-4h]

  v15 = (CFSDropTarget *)this;
  v2 = this[8];
  v14 = v2;
  v3 = 0;
  if ( v2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IDataObject *))v2->AddRef)(v2->AddRef, v2);
  v26 = 1;
  ppv = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  if ( SHGetItemFromDataObject(v2, DOGIF_DEFAULT, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_23;
  pszPath = 0;
  v22 = 0;
  v23 = 0;
  LOBYTE(v26) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  v22 = -1;
  v23 = -1;
  if ( GetFileSystemOrPlaceholderPath(ppv, &pszPath) >= 0 )
  {
    v17[3] = -1;
    LOWORD(v17[0]) = word_69D4282E;
    v17[1] = 0;
    v17[2] = 1;
    v17[4] = 1;
    memset(&v18, 0, sizeof(v18));
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), IDataObject *, unsigned int *, STGMEDIUM *))v2->GetData)(
           v2->GetData,
           v2,
           v17,
           &v18) < 0 )
      goto LABEL_15;
    v4 = GlobalLock(v18.hBitmap);
    v5 = v4;
    if ( v4 )
    {
      v3 = *v4;
      v6 = 0;
      if ( (int)v4[1] > 0 )
      {
        v7 = (const WCHAR *)(v4 + 3);
        v16 = v5 + 3;
        while ( !PathIsEqualOrSubFolder(v7, pszPath) )
        {
          ++v6;
          v7 = (const WCHAR *)(v16 + 131);
          v16 += 131;
          if ( v6 >= v5[1] )
            goto LABEL_13;
        }
        v3 = v5[131 * v6 + 2];
      }
LABEL_13:
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
    if ( !v3 )
    {
LABEL_15:
      v3 = CFSDropTarget::_EffectFromFolder(v15);
      if ( !v3 )
      {
        DisplayNameOfFolder((IBindCtx_vtbl *)0x8000, *((IUnknown **)v15 + 5), pszPath2, v8, v12, v13);
        v19[1] = (LPCWSTR)-1;
        v19[3] = (LPCWSTR)-1;
        v19[0] = 0;
        v19[2] = 0;
        v20 = 0;
        LOBYTE(v26) = 3;
        if ( PathIsRootW(pszPath)
          || (v9 = wcslen(pszPath), _AllocStringWorker<CTCoAllocPolicy>(pszPath, v9, v9, &v20) >= 0)
          && CAppPathReader::PathIsRegisteredProgram(v19) )
        {
          v3 = 4;
        }
        else
        {
          v3 = PathIsSameRootW(pszPath, pszPath2) + 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)v19);
      }
    }
  }
  LOBYTE(v26) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  if ( !v3 )
LABEL_23:
    v3 = 1;
  v10 = a2 & 3;
  if ( v3 == 2 )
  {
    if ( v10 == 1 )
      v3 = 1;
  }
  else if ( v3 == 1 && v10 == 2 )
  {
    v3 = 2;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  return v3;
}
