/*
 * XREFs of ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240
 * Callers:
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x69A97851 (BindCtx_CreateWithObjectParam_4.c)
 *     ?PathMapLocalToUNC@@YGJPBGPAPAG@Z @ 0x69B8C557 (-PathMapLocalToUNC@@YGJPBGPAPAG@Z.c)
 */

HRESULT __thiscall MapLocalToNetworkItem(void *this, void **ppv)
{
  HRESULT v2; // esi
  BOOL IsUNCW; // eax
  LPCWSTR v4; // ecx
  int v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-1Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-18h]
  PCWSTR v10; // [esp+Ch] [ebp-10h] BYREF
  IBindCtx *pbc; // [esp+10h] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+14h] [ebp-8h] BYREF

  *ppv = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147123200,
         &pszPath);
  if ( v2 >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    v4 = pszPath;
    if ( IsUNCW )
    {
      while ( *v4++ )
        ;
      v6 = _AllocStringWorker<CTCoAllocPolicy>(pszPath, v4 - (pszPath + 1), v4 - (pszPath + 1), (char **)&v10);
    }
    else
    {
      v6 = PathMapLocalToUNC(v8, v9);
    }
    v2 = v6;
    if ( v6 >= 0 )
    {
      pbc = 0;
      v2 = BindCtx_CreateWithObjectParam_4((int)L"Don't Translate Aliases", 0, &pbc);
      if ( v2 >= 0 )
      {
        v2 = SHCreateItemFromParsingName(v10, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
      }
      CoTaskMemFree((LPVOID)v10);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
