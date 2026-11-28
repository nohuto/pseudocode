/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     _GetDiskCleanupPath@8 @ 0x69A7D229 (_GetDiskCleanupPath@8.c)
 *     ?GetRootItem@@YGJPAUIShellItem@@W4ITEMROOTFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69BD2569 (-GetRootItem@@YGJPAUIShellItem@@W4ITEMROOTFLAGS@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND hDlg)
{
  HWND DlgItem; // eax
  void (__thiscall *v4)(_DWORD, void *); // esi
  int (__thiscall *v5)(_DWORD, void (__thiscall *)(_DWORD, _DWORD), int, LPVOID *); // edi
  int v6; // ecx
  HWND v7; // eax
  unsigned int v8; // esi
  int v9; // edi
  HINSTANCE v10; // ecx
  _DWORD *v11; // edi
  int v12; // ebx
  const struct _GUID *v14; // [esp+0h] [ebp-240h]
  struct _GUID *v15; // [esp+0h] [ebp-240h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-23Ch]
  struct _GUID *v17; // [esp+4h] [ebp-23Ch]
  int v18; // [esp+10h] [ebp-230h]
  HWND v19; // [esp+14h] [ebp-22Ch] BYREF
  void *v20; // [esp+18h] [ebp-228h] BYREF
  void *v21; // [esp+1Ch] [ebp-224h] BYREF
  LPVOID pv; // [esp+20h] [ebp-220h] BYREF
  void *ppv; // [esp+24h] [ebp-21Ch] BYREF
  WCHAR pszPath[266]; // [esp+28h] [ebp-218h] BYREF
  int v25; // [esp+23Ch] [ebp-4h]

  v18 = 0;
  v19 = hDlg;
  DlgItem = GetDlgItem(hDlg, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 61) )
  {
    pv = 0;
    v25 = 0;
    v4 = (void (__thiscall *)(_DWORD, void *))*((_DWORD *)this + 49);
    v5 = *(int (__thiscall **)(_DWORD, void (__thiscall *)(_DWORD, _DWORD), int, LPVOID *))(*(_DWORD *)v4 + 20);
    CoTaskMemFree(0);
    if ( v5(v5, (void (__thiscall *)(_DWORD, _DWORD))v4, -2147123200, &pv) >= 0
      && GetDiskCleanupPath(0, 0)
      && StringCchCopyW(260, (char *)pszPath, (unsigned __int16 *)pv, (unsigned int)v14, v16) >= 0 )
    {
      PathStripToRootW(pszPath);
      ppv = 0;
      LOBYTE(v25) = 1;
      if ( SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0 )
      {
        v4 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 80);
        if ( ((int (__thiscall *)(void (__thiscall *)(_DWORD, void *), void *, WCHAR *, GUID *, void **))v4)(
               v4,
               ppv,
               pszPath,
               &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v21) >= 0 )
        {
          if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v21 + 64))(
                  *(_DWORD *)(*(_DWORD *)v21 + 64),
                  v21,
                  0) )
          {
            v18 = 1;
            v7 = GetDlgItem(v19, 1001);
            ShowWindow(v7, 5);
          }
          v4 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8);
          v4(v4, v21);
        }
      }
      LOBYTE(v25) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
    if ( GetRootItem(*((_DWORD ***)this + 49), (void **)v4, v6, (struct IShellItem *)&v20) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 51));
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v20 + 20))(
        *(_DWORD *)(*(_DWORD *)v20 + 20),
        v20,
        0,
        (char *)this + 204);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
    }
    v25 = 2;
    CoTaskMemFree(pv);
    v25 = -1;
  }
  v8 = 6284;
  v9 = 6285;
  if ( IsEqualGUID(v14, (const struct _GUID *)v16) )
  {
    v8 = 6280;
    v9 = 6281;
  }
  else if ( IsEqualGUID(v15, v17) )
  {
    v8 = 6282;
    v9 = 6283;
  }
  else if ( IsEqualGUID(v15, v17) )
  {
    v8 = 6296;
    v9 = 6297;
  }
  if ( v18 )
    v8 = v9;
  v11 = (_DWORD *)((char *)this + 144);
  if ( *((_DWORD *)this + 36) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 144);
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         v8,
         g_hinst,
         v10,
         (const WCHAR **)&v19,
         &ppv,
         (const unsigned __int16 **)v15,
         (unsigned __int16 *)v17) )
  {
    return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             v11,
             (unsigned __int16 *)v19,
             (unsigned __int16)ppv);
  }
  return v12;
}
