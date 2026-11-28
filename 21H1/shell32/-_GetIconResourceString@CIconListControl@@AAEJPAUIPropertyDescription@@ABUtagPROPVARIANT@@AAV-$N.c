/*
 * XREFs of ?_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x698F7E8E
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ImageList_GetImageCount@4 @ 0x698BDC22 (_ImageList_GetImageCount@4.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CIconListControl::_GetIconResourceString(HIMAGELIST *this, _DWORD **a2, int a3, int a4, LPVOID *a5)
{
  int v5; // edi
  LPVOID pv; // [esp+1Ch] [ebp-2Ch] BYREF
  void *v9; // [esp+20h] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+24h] [ebp-24h] BYREF
  int v11; // [esp+44h] [ebp-4h]

  pv = a2;
  *a5 = 0;
  v9 = 0;
  v11 = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
         &v9);
  if ( v5 >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v9 + 96))(
         *(_DWORD *)(*(_DWORD *)v9 + 96),
         v9,
         a3,
         a5) >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, LPVOID *))(*(_DWORD *)pv + 88))(
           *(_DWORD *)(*(_DWORD *)pv + 88),
           pv,
           a3,
           0,
           &pv);
    if ( v5 < 0 )
      goto LABEL_10;
    if ( ImageList_GetImageCount(this[53]) > 0 )
    {
      LoadStringW(g_hinst, 0x1076u, Buffer, 10);
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(Buffer);
    }
    if ( v5 >= 0 )
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(pv);
    CoTaskMemFree(pv);
    if ( v5 < 0 )
    {
LABEL_10:
      CoTaskMemFree(*a5);
      *a5 = 0;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  return v5;
}
