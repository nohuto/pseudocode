/*
 * XREFs of ?_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PAPAU3@@Z @ 0x69A2D3AA
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComQIPtr@UIFsiDirectoryItem@@$1?_GUID_2c941fdc_975b_59be_a960_9a2a262853a5@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27D29 (--0-$CComQIPtr@UIFsiDirectoryItem@@$1-_GUID_2c941fdc_975b_59be_a960_9a2a262853a5@@3U__s_GUID@@B@.c)
 *     ?Append@CComBSTR@ATL@@QAEJPBGH@Z @ 0x69A28311 (-Append@CComBSTR@ATL@@QAEJPBGH@Z.c)
 */

int __thiscall CCDBurn::_CreateDirInJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct tagSTATSTG a4,
        struct IFsiDirectoryItem **a5)
{
  int v5; // edi
  OLECHAR *v6; // esi
  UINT v7; // eax
  OLECHAR *v8; // esi
  UINT v9; // eax
  OLECHAR *v10; // esi
  OLECHAR *psz[19]; // [esp+10h] [ebp-70h] BYREF
  LPOLESTR pwcsName; // [esp+5Ch] [ebp-24h]
  int v14; // [esp+60h] [ebp-20h] BYREF
  int v15; // [esp+64h] [ebp-1Ch] BYREF
  void *v16; // [esp+68h] [ebp-18h] BYREF
  BSTR bstrString[4]; // [esp+6Ch] [ebp-14h] BYREF
  int v18; // [esp+7Ch] [ebp-4h]

  v16 = a2;
  qmemcpy(psz, &a4.type, 0x48u);
  pwcsName = a4.pwcsName;
  *(_DWORD *)a4.pwcsName = 0;
  bstrString[0] = 0;
  v18 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFsiDirectoryItem *, BSTR *), struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(
         a3->lpVtbl->get_FullPath,
         a3,
         bstrString);
  if ( v5 >= 0 )
  {
    v6 = SysAllocString(L"\\");
    v7 = SysStringLen(v6);
    ATL::CComBSTR::Append(bstrString, (int)a3, v6, v7);
    SysFreeString(v6);
    v8 = SysAllocString(psz[0]);
    v9 = SysStringLen(v8);
    ATL::CComBSTR::Append(bstrString, (int)a3, v8, v9);
    SysFreeString(v8);
    v5 = (*(int (__thiscall **)(_DWORD, void *, BSTR, int *))(*(_DWORD *)v16 + 160))(
           *(_DWORD *)(*(_DWORD *)v16 + 160),
           v16,
           bstrString[0],
           &v15);
    if ( v5 >= 0 )
    {
      if ( v15 == 2 )
      {
        v5 = -2147024844;
      }
      else
      {
        v10 = SysAllocString(psz[0]);
        psz[18] = v10;
        LOBYTE(v18) = 1;
        if ( v10 )
        {
          if ( !v15 )
            v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFsiDirectoryItem *, BSTR), struct IFsiDirectoryItem *, OLECHAR *))a3->lpVtbl->AddDirectory)(
                   a3->lpVtbl->AddDirectory,
                   a3,
                   v10);
          if ( v5 >= 0 )
          {
            v16 = 0;
            LOBYTE(v18) = 2;
            v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFsiDirectoryItem *, BSTR, IFsiItem **), struct IFsiDirectoryItem *, OLECHAR *, void **))a3->lpVtbl->get_Item)(
                   a3->lpVtbl->get_Item,
                   a3,
                   v10,
                   &v16);
            if ( v5 >= 0 )
            {
              ATL::CComQIPtr<IFsiDirectoryItem,&__s_GUID const _GUID_2c941fdc_975b_59be_a960_9a2a262853a5>::CComQIPtr<IFsiDirectoryItem,&__s_GUID const _GUID_2c941fdc_975b_59be_a960_9a2a262853a5>(
                &v14,
                (_DWORD **)v16);
              if ( v14 )
              {
                v5 = 0;
                *(_DWORD *)pwcsName = v14;
              }
              else
              {
                v5 = -2147467262;
              }
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
          }
        }
        else
        {
          v5 = -2147024882;
        }
        SysFreeString(v10);
      }
    }
  }
  SysFreeString(bstrString[0]);
  return v5;
}
