/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEE85B
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEEA0A (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x69CC5953 (_SetDefaultAssociationForAssocHandler@12.c)
 */

void *__thiscall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(
        ApplicationDefaultCategoriesImpl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *pszExtra)
{
  void *v3; // eax
  void *v4; // esi
  IEnumAssocHandlers *v5; // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, GUID *, void **); // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, _DWORD *); // ebx
  _DWORD *v10; // eax
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // esi
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-48h]
  const char *v15; // [esp+4h] [ebp-44h]
  int v16; // [esp+8h] [ebp-40h]
  void (__stdcall *v17)(LPVOID); // [esp+10h] [ebp-38h] BYREF
  void (__stdcall *v18)(LPVOID); // [esp+14h] [ebp-34h] BYREF
  LPCWCH lpString1; // [esp+18h] [ebp-30h] BYREF
  LPCWCH v20; // [esp+1Ch] [ebp-2Ch] BYREF
  LPCWCH v21; // [esp+20h] [ebp-28h] BYREF
  LPCWCH v22; // [esp+24h] [ebp-24h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [esp+28h] [ebp-20h] BYREF
  LPCWCH lpString2; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v25; // [esp+30h] [ebp-18h] BYREF
  void *v26[4]; // [esp+34h] [ebp-14h] BYREF
  int v27; // [esp+44h] [ebp-4h]

  lpString1 = a2;
  v22 = pszExtra;
  ppEnumHandler = 0;
  v27 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppEnumHandler);
  v3 = (void *)SHAssocEnumHandlers(pszExtra, ASSOC_FILTER_NONE, &ppEnumHandler);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v26[0] = 0;
    LOBYTE(v27) = 1;
    v5 = ppEnumHandler;
    while ( 1 )
    {
      Next = v5->lpVtbl->Next;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *), IEnumAssocHandlers *, int, void **, _DWORD))Next)(
             Next,
             v5,
             1,
             v26,
             0) )
      {
        goto LABEL_16;
      }
      lpString2 = 0;
      v25 = 0;
      LOBYTE(v27) = 3;
      v6 = v26[0];
      v7 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v26[0];
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      if ( v7(v7, v6, &_GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v25) >= 0 )
      {
        v8 = v25;
        v9 = *(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v25 + 16);
        v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
        if ( v9(v9, v8, v10) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          break;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      LOBYTE(v27) = 1;
      if ( lpString2 )
      {
        v21 = lpString2;
        v18 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v21);
      }
    }
    v12 = (void *)SetDefaultAssociationForAssocHandler(v26[0]);
    v4 = v12;
    if ( (int)v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      LOBYTE(v27) = 1;
      if ( lpString2 )
      {
        v20 = lpString2;
        v17 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v20);
      }
LABEL_16:
      v4 = 0;
      goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v12,
      v14,
      v15,
      v16);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
    LOBYTE(v27) = 1;
    if ( lpString2 )
    {
      v22 = lpString2;
      lpString1 = (LPCWCH)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&lpString1, &v22);
    }
LABEL_17:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v3,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppEnumHandler);
  return v4;
}
