/*
 * XREFs of ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AAEJABU_tagpropertykey@@PA_N@Z @ 0x69BF7632
 * Callers:
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF7504 (-_GetSelectionSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CStatusBarPropertyStore::_IsPropertyCommonToAllItems(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        bool *a3)
{
  int v3; // esi
  int v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-40h]
  const struct _GUID *v7; // [esp+4h] [ebp-3Ch]
  unsigned int v8[5]; // [esp+10h] [ebp-30h] BYREF
  unsigned int v9; // [esp+24h] [ebp-1Ch] BYREF
  void *v10; // [esp+28h] [ebp-18h] BYREF
  void *v11[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v12; // [esp+3Ch] [ebp-4h]

  v10 = 0;
  *a3 = 0;
  v12 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, GUID *, void **))(**((_DWORD **)this + 6) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 6) + 20),
         *((_DWORD *)this + 6),
         &PKEY_PropList_PreviewDetails,
         &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v10);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           &v9);
    if ( v3 >= 0 )
    {
      if ( v9 )
      {
        v4 = 0;
        while ( 1 )
        {
          v11[0] = 0;
          LOBYTE(v12) = 1;
          v3 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v10 + 16))(
                 *(_DWORD *)(*(_DWORD *)v10 + 16),
                 v10,
                 v4,
                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 v11);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 12),
                   v11[0],
                   v8);
            if ( v3 >= 0 && v8[4] == 12 && IsEqualGUID(v6, v7) )
              break;
          }
          LOBYTE(v12) = 0;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
          if ( ++v4 >= v9 )
            goto LABEL_12;
        }
        *a3 = 1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
      }
    }
  }
LABEL_12:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return v3;
}
