/*
 * XREFs of ?_GetHWNDForSearchView@@YGXPAUIUnknown@@W4SearchView@@PAPAUHWND__@@@Z @ 0x69C5994A
 * Callers:
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __fastcall _GetHWNDForSearchView(IUnknown *a1, IUnknown *a2, _DWORD *a3)
{
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, IUnknown *, GUID *, void **); // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int, IUnknown **); // edi
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-34h] BYREF
  int v10; // [esp+24h] [ebp-20h]
  void *ppvOut; // [esp+28h] [ebp-1Ch] BYREF
  void *v12; // [esp+2Ch] [ebp-18h] BYREF
  IUnknown *punkPropertyValue[4]; // [esp+30h] [ebp-14h] BYREF
  int v14; // [esp+40h] [ebp-4h]

  punkPropertyValue[0] = a2;
  ppvOut = 0;
  *a3 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &ppvOut) >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    v4 = ppvOut;
    v5 = *(int (__thiscall **)(_DWORD, void *, IUnknown *, GUID *, void **))(*(_DWORD *)ppvOut + 20);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    if ( v5(v5, v4, punkPropertyValue[0], &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v12) >= 0 )
    {
      punkPropertyValue[0] = 0;
      v6 = v12;
      v7 = *(int (__thiscall **)(_DWORD, void *, int, IUnknown **))(*(_DWORD *)v12 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punkPropertyValue);
      v10 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"XAMLHostHwnd", 0xDu, 0xCu);
      LOBYTE(v14) = 3;
      if ( v7(v7, v6, v10, punkPropertyValue) >= 0 )
      {
        *(_WORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
        if ( WinRTPropertyValueToPropVariant(punkPropertyValue[0], (PROPVARIANT *)&hstringHeader.Reserved.Reserved2[8]) >= 0 )
          *a3 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[16];
        PropVariantClear((PROPVARIANT *)&hstringHeader.Reserved.Reserved2[8]);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punkPropertyValue);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  }
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
}
