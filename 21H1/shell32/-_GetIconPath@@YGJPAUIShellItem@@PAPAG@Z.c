/*
 * XREFs of ?_GetIconPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A9D2D2
 * Callers:
 *     ?GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698B3B60 (-GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall _GetIconPath(int *a1, LPWSTR *a2)
{
  int v3; // edi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, int, _DWORD, LPVOID *); // edi
  int v6; // eax
  int v9; // [esp+14h] [ebp-240h] BYREF
  int v10; // [esp+18h] [ebp-23Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-238h] BYREF
  LPVOID pv; // [esp+20h] [ebp-234h] BYREF
  void *v13; // [esp+24h] [ebp-230h] BYREF
  WCHAR psz[276]; // [esp+28h] [ebp-22Ch] BYREF
  int v15; // [esp+250h] [ebp-4h]

  *a2 = 0;
  v11 = 0;
  v15 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, void **))(*a1 + 12))(
         *(_DWORD *)(*a1 + 12),
         a1,
         0,
         &BHID_AssociationArray,
         &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v11);
  if ( v3 >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v11)(
           **(_DWORD **)v11,
           v11,
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v13);
    if ( v3 >= 0 )
    {
      pv = 0;
      LOBYTE(v15) = 2;
      v4 = v13;
      v5 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v13 + 12);
      CoTaskMemFree(0);
      v3 = v5(v5, v4, 34013211, 0, &pv);
      if ( v3 >= 0 )
        v3 = StringCchPrintfW((va_list)v3, psz, 270, L"%s,-0", pv);
      LOBYTE(v15) = 3;
      CoTaskMemFree(pv);
    }
    LOBYTE(v15) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
    if ( v3 >= 0 )
      goto LABEL_16;
  }
  v6 = *a1;
  pv = (LPVOID)1077936128;
  if ( (*(int (__thiscall **)(_DWORD, int *, int, LPVOID *))(v6 + 24))(*(_DWORD *)(v6 + 24), a1, 1077936128, &pv) >= 0
    && pv == (LPVOID)0x400000 )
  {
    v13 = 0;
    LOBYTE(v15) = 4;
    v3 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, void **))(*a1 + 12))(
           *(_DWORD *)(*a1 + 12),
           a1,
           0,
           &BHID_SFUIObject,
           &_GUID_000214fa_0000_0000_c000_000000000046,
           &v13);
    if ( v3 >= 0 )
    {
      v9 = 0;
      v10 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, WCHAR *, int, int *, int *))(*(_DWORD *)v13 + 12))(
             *(_DWORD *)(*(_DWORD *)v13 + 12),
             v13,
             32,
             psz,
             270,
             &v9,
             &v10);
      if ( (v10 & 8) != 0 )
        v3 = -2147467259;
      if ( v3 >= 0 )
        v3 = StringCchPrintfW((va_list)v3, psz, 270, L"%s,-%d", psz, v9);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  }
  if ( v3 >= 0 )
LABEL_16:
    v3 = SHStrDupW(psz, a2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  return v3;
}
