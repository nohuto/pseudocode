/*
 * XREFs of ?_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z @ 0x69C43A89
 * Callers:
 *     ?OpenStorage@CSFStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69C435C0 (-OpenStorage@CSFStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z.c)
 *     ?OpenStream@CSFStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69C435F0 (-OpenStream@CSFStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 *     ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1 (-_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __thiscall CSFStorage::_BindByName(
        CSFStorage *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // ecx
  HRESULT v8; // edi
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+14h] [ebp-8h] BYREF

  *a6 = 0;
  v8 = CSFStorage::_ParseAndVerify(this, a2, 0, (struct _ITEMID_CHILD **)&pv);
  if ( v8 >= 0 )
  {
    v8 = BindCtx_SetMode_6(v7, a4, &ppbc);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, CSFStorage *, LPVOID, LPBC, const struct _GUID *, void **))(*(_DWORD *)this + 20))(
             *(_DWORD *)(*(_DWORD *)this + 20),
             this,
             pv,
             ppbc,
             a5,
             a6);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    CoTaskMemFree(pv);
  }
  return v8;
}
