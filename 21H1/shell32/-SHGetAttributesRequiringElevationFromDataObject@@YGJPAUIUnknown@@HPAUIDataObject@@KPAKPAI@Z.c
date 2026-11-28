/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z @ 0x698B272F (-_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z.c)
 *     ?DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z @ 0x69A3D32F (-DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z.c)
 *     ?IsKnownElevation@@YGHPAUIDataObject@@K@Z @ 0x69A5ECB8 (-IsKnownElevation@@YGHPAUIDataObject@@K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge SHGetAttributesRequiringElevationFromDataObject@<eax>(
        void *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        int a4,
        struct IDataObject *a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned int *a8)
{
  int v8; // ebx
  struct IDataObject *v9; // ecx
  int result; // eax
  int v11; // edi
  IUnknown *v12; // edi
  void *v13; // [esp-4h] [ebp-64h]
  IUnknown *v14; // [esp-4h] [ebp-64h]
  void *v15; // [esp+0h] [ebp-60h]
  struct IUnknown **v16; // [esp+0h] [ebp-60h]
  unsigned int v17; // [esp+4h] [ebp-5Ch]
  struct IUnknown *v18; // [esp+4h] [ebp-5Ch]
  int v19; // [esp+18h] [ebp-48h]
  _BYTE v20[4]; // [esp+1Ch] [ebp-44h] BYREF
  int v21; // [esp+20h] [ebp-40h] BYREF
  struct IDataObject v22; // [esp+24h] [ebp-3Ch] BYREF
  int v23; // [esp+28h] [ebp-38h]
  unsigned int v24; // [esp+2Ch] [ebp-34h] BYREF
  void *v25; // [esp+30h] [ebp-30h] BYREF
  void *v26; // [esp+34h] [ebp-2Ch] BYREF
  void *v27; // [esp+38h] [ebp-28h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-24h] BYREF
  void *v29; // [esp+40h] [ebp-20h] BYREF
  IUnknown *punkSite; // [esp+44h] [ebp-1Ch] BYREF
  void *v31; // [esp+48h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v33; // [esp+5Ch] [ebp-4h]

  v29 = a1;
  punkSite = a2;
  v8 = 0;
  v9 = a5;
  result = 0;
  v19 = 0;
  if ( a3 )
  {
    v22.__vftable = 0;
    v23 = 0;
    v24 = 0;
    if ( !dword_69D43BE8 )
      dword_69D43BE8 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
    v11 = a4;
    if ( (DataObj_GetBlob(&v22, 0xCu, v15, v17) < 0 || (a4 & (unsigned int)v22.__vftable) != a4) && !v29 )
    {
      v26 = 0;
      v22.__vftable = (IDataObject_vtbl *)(a4 | 0x30 | (unsigned int)v22.__vftable);
      v33 = 0;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v26) < 0 )
      {
        v19 = 1;
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v26 + 28))(
          *(_DWORD *)(*(_DWORD *)v26 + 28),
          v26,
          &v24);
        v27 = 0;
        LOBYTE(v33) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v26 + 36))(
               *(_DWORD *)(*(_DWORD *)v26 + 36),
               v26,
               &v27) >= 0 )
        {
          v31 = 0;
          LOBYTE(v33) = 2;
          if ( !(*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)v27 + 12))(
                  *(_DWORD *)(*(_DWORD *)v27 + 12),
                  v27,
                  1,
                  &v31,
                  v20) )
          {
            v12 = punkSite;
            do
            {
              v29 = 0;
              LOBYTE(v33) = 3;
              if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v31)(
                     **(_DWORD **)v31,
                     v31,
                     &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                     &v29) >= 0 )
              {
                punkSite = 0;
                punk[0] = 0;
                pv = 0;
                LOBYTE(v33) = 6;
                if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **, IUnknown **, LPVOID *))(*(_DWORD *)v29 + 16))(
                       *(_DWORD *)(*(_DWORD *)v29 + 16),
                       v29,
                       &punkSite,
                       punk,
                       &pv) >= 0 )
                {
                  IUnknown_SetSite(punk[0], v12);
                  v25 = 0;
                  LOBYTE(v33) = 7;
                  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk[0]->QueryInterface)(
                         punk[0]->QueryInterface,
                         punk[0],
                         &_GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                         &v25) >= 0
                    && (*(int (__thiscall **)(_DWORD, void *, LPVOID, int *))(*(_DWORD *)v25 + 12))(
                         *(_DWORD *)(*(_DWORD *)v25 + 12),
                         v25,
                         pv,
                         &v21) >= 0 )
                  {
                    v23 |= v21;
                  }
                  IUnknown_SetSite(punk[0], 0);
                  LOBYTE(v33) = 8;
                  if ( v25 )
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
                }
                LOBYTE(v33) = 9;
                v13 = pv;
                pv = 0;
                CoTaskMemFree(v13);
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
                LOBYTE(v33) = 10;
                v14 = punkSite;
                punkSite = 0;
                CoTaskMemFree(v14);
                LOBYTE(v33) = 3;
              }
              ATL::AtlComPtrAssign(v16, v18);
              LOBYTE(v33) = 2;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v29);
            }
            while ( !(*(int (__thiscall **)(_DWORD, void *, int, void **, _BYTE *))(*(_DWORD *)v27 + 12))(
                       *(_DWORD *)(*(_DWORD *)v27 + 12),
                       v27,
                       1,
                       &v31,
                       v20) );
            v11 = a4;
          }
          LOBYTE(v33) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v31);
        }
        DataObj_SetBlob(&v22, 0xCu, v16, (unsigned int)v18);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v27);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v26);
    }
    result = v19;
    v8 = v11 & v23;
    v9 = a5;
  }
  if ( v9 )
    v9->__vftable = (IDataObject_vtbl *)v8;
  return result;
}
