/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69AD3340 (-CreateResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69AD36C0 (-OpenResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69A5C2A6 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     BindCtx_SetMode_5 @ 0x69AD2FB1 (BindCtx_SetMode_5.c)
 *     ?_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3EC2 (-_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

HRESULT __thiscall CSimpleItemResources::_OpenOrCreateResource(
        IBindCtx **this,
        const struct SHELL_ITEM_RESOURCE *a2,
        bool a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // esi
  IBindCtx *v7; // esi
  HRESULT (__cdecl *RegisterObjectBound)(IBindCtx *__hidden, IUnknown *); // edi
  unsigned int v9; // kr00_4
  const struct _GUID *v11; // [esp+0h] [ebp-F8h]
  const struct SHELL_ITEM_RESOURCE *v12; // [esp+0h] [ebp-F8h]
  const struct _GUID *v13; // [esp+4h] [ebp-F4h]
  HGLOBAL hGlobal; // [esp+18h] [ebp-E0h] BYREF
  LPSTREAM ppstm; // [esp+1Ch] [ebp-DCh] BYREF
  unsigned __int16 v16[106]; // [esp+20h] [ebp-D8h] BYREF
  int v17; // [esp+F4h] [ebp-4h]

  v6 = -2147467259;
  *a5 = 0;
  if ( IsEqualGUID(v11, v13) )
  {
    ppstm = 0;
    v17 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppstm);
    v6 = BindCtx_SetMode_5(this[4], 2 * a3 + 32, (LPBC *)&ppstm);
    if ( v6 >= 0 )
    {
      hGlobal = 0;
      LOBYTE(v17) = 1;
      v7 = this[3];
      RegisterObjectBound = v7->RegisterObjectBound;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&hGlobal);
      v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, IUnknown *), IBindCtx *, LPSTREAM, const GUID *, GUID *, HGLOBAL *))RegisterObjectBound)(
             RegisterObjectBound,
             v7,
             ppstm,
             &BHID_Storage,
             &_GUID_0000000c_0000_0000_c000_000000000046,
             &hGlobal);
      if ( v6 >= 0 )
        v6 = (**(int (__thiscall ***)(_DWORD, HGLOBAL, const struct _GUID *, void **))hGlobal)(
               **(_DWORD **)hGlobal,
               hGlobal,
               a4,
               a5);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&hGlobal);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppstm);
  }
  else if ( !a3 && this[14] != (IBindCtx *)-1 && _IsZoneIdentifierResource(v12) )
  {
    v6 = StringCchPrintfW((va_list)this, v16, 100, L"[ZoneTransfer]\nZoneId=%lu\n", this[14]);
    if ( v6 >= 0 )
    {
      v9 = wcslen(v16);
      v6 = _AllocStringWorker<CTGlobalAllocPolicy>(0, v16, v9, v9, (char **)&hGlobal);
      if ( v6 >= 0 )
      {
        ppstm = 0;
        v17 = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
        v6 = CreateStreamOnHGlobal(hGlobal, 1, &ppstm);
        if ( v6 < 0 )
          GlobalFree(hGlobal);
        else
          v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPSTREAM, const struct _GUID *, void **))ppstm->QueryInterface)(
                 ppstm->QueryInterface,
                 ppstm,
                 a4,
                 a5);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
      }
    }
  }
  return v6;
}
