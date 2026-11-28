/*
 * XREFs of ?_InitTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0CCE
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x698C0A50 (-QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CAutoComplete::_InitTabletTip(LPVOID *this, HWND a2)
{
  int *v3; // edi
  HRESULT v4; // esi
  CLSID pclsid; // [esp+10h] [ebp-78h] BYREF
  DWORD pcbData; // [esp+20h] [ebp-68h] BYREF
  void *ppv; // [esp+24h] [ebp-64h] BYREF
  OLECHAR pvData[46]; // [esp+28h] [ebp-60h] BYREF
  int v9; // [esp+84h] [ebp-4h]

  pcbData = 80;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
          0,
          2u,
          0,
          pvData,
          &pcbData)
    && CLSIDFromString(pvData, &pclsid) >= 0 )
  {
    v3 = (int *)(this + 311);
    if ( CoCreateInstance(&pclsid, 0, 1u, &_GUID_5e078e03_8265_4bbe_9487_d242edbef910, this + 311) < 0 )
      goto LABEL_9;
    ppv = 0;
    v9 = 0;
    v4 = CAutoComplete::QueryInterface((CAutoComplete *)this, &_GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &ppv);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, HWND, void *))(*(_DWORD *)*v3 + 12))(
             *(_DWORD *)(*(_DWORD *)*v3 + 12),
             *v3,
             a2,
             ppv);
    v9 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    if ( v4 < 0 || !*v3 )
LABEL_9:
      Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v3);
  }
}
