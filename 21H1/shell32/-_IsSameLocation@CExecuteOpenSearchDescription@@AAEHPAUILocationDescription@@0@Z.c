/*
 * XREFs of ?_IsSameLocation@CExecuteOpenSearchDescription@@AAEHPAUILocationDescription@@0@Z @ 0x69C9BE75
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CExecuteOpenSearchDescription::_IsSameLocation(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        struct ILocationDescription *a3)
{
  BOOL v3; // ebx
  int v4; // eax
  PROPVARIANT propvar1; // [esp+10h] [ebp-38h] BYREF
  PROPVARIANT propvar2; // [esp+20h] [ebp-28h] BYREF
  void *v8; // [esp+30h] [ebp-18h] BYREF
  void *v9[4]; // [esp+34h] [ebp-14h] BYREF
  int v10; // [esp+44h] [ebp-4h]

  v3 = 0;
  v8 = 0;
  v10 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct ILocationDescription *, GUID *, void **))(*(_DWORD *)a2 + 96))(
         *(_DWORD *)(*(_DWORD *)a2 + 96),
         a2,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v8) >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    if ( (*(int (__thiscall **)(_DWORD, struct ILocationDescription *, GUID *, void **))(*(_DWORD *)a3 + 96))(
           *(_DWORD *)(*(_DWORD *)a3 + 96),
           a3,
           &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           v9) < 0 )
    {
LABEL_11:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
      goto LABEL_12;
    }
    memset(&propvar1, 0, sizeof(propvar1));
    LOBYTE(v10) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           L"OpenSearchQueryTemplate",
           &propvar1) < 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             L"OpenSearchListTemplate",
             &propvar1) < 0 )
      {
LABEL_10:
        PropVariantClear(&propvar1);
        goto LABEL_11;
      }
      memset(&propvar2, 0, sizeof(propvar2));
      LOBYTE(v10) = 4;
      v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v9[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 12),
             v9[0],
             L"OpenSearchListTemplate",
             &propvar2);
    }
    else
    {
      memset(&propvar2, 0, sizeof(propvar2));
      LOBYTE(v10) = 3;
      v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v9[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 12),
             v9[0],
             L"OpenSearchQueryTemplate",
             &propvar2);
    }
    if ( v4 >= 0 )
      v3 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    PropVariantClear(&propvar2);
    goto LABEL_10;
  }
LABEL_12:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return v3;
}
