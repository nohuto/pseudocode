/*
 * XREFs of ?_GetChildIdArray@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4BE1D
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_GetChildIdArray(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // esi
  int v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-38h]
  void **v8; // [esp+4h] [ebp-34h]
  unsigned int v9; // [esp+18h] [ebp-20h] BYREF
  void *v10; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+20h] [ebp-18h] BYREF
  void *v12[4]; // [esp+24h] [ebp-14h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  *a4 = 0;
  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
               a2->lpVtbl->GetCount,
               a2,
               &v9);
  if ( Instance >= 0 )
  {
    if ( v9 )
    {
      v12[0] = 0;
      v13 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v12, v7, v8);
      if ( Instance >= 0 )
      {
        v5 = 0;
        if ( v9 )
        {
          while ( Instance >= 0 )
          {
            v10 = 0;
            LOBYTE(v13) = 1;
            Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, int, GUID *, void **))a2->lpVtbl->GetAt)(
                         a2->lpVtbl->GetAt,
                         a2,
                         v5,
                         &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                         &v10);
            if ( Instance >= 0 )
            {
              v11 = 0;
              LOBYTE(v13) = 2;
              Instance = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, unsigned int *))(*(_DWORD *)v10 + 36))(
                           *(_DWORD *)(*(_DWORD *)v10 + 36),
                           v10,
                           dword_698477A8,
                           &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                           &v11);
              if ( Instance >= 0 )
                Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v12[0] + 20))(
                             *(_DWORD *)(*(_DWORD *)v12[0] + 20),
                             v12[0],
                             v11);
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
            }
            LOBYTE(v13) = 0;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
            if ( ++v5 >= v9 )
              goto LABEL_12;
          }
        }
        else
        {
LABEL_12:
          if ( Instance >= 0 )
            Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v12[0])(
                         **(_DWORD **)v12[0],
                         v12[0],
                         a3,
                         a4);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
    }
    else
    {
      return -2147467259;
    }
  }
  return Instance;
}
