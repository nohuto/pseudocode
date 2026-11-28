/*
 * XREFs of ?_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x69C43B25
 * Callers:
 *     ?CreateStorage@CSFStorage@@UAGJPBGKKKPAPAUIStorage@@@Z @ 0x69C43330 (-CreateStorage@CSFStorage@@UAGJPBGKKKPAPAUIStorage@@@Z.c)
 *     ?CreateStream@CSFStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69C43360 (-CreateStream@CSFStorage@@UAGJPBGKKKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 *     ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1 (-_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CSFStorage::_CreateHelper(
        CSFStorage *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  struct _ITEMID_CHILD *v8; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  *a5 = 0;
  if ( (a3 & 0x1000) != 0 || CSFStorage::_ParseAndVerify(this, a2, 0, (struct _ITEMID_CHILD **)&pv) < 0 )
  {
    v6 = BindCtx_SetMode_6((int)this, 0x1000u, (LPBC *)&pv);
    if ( v6 >= 0 )
    {
      v6 = CSFStorage::_ParseAndVerify(this, a2, (struct IBindCtx *)pv, &v8);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(CSFStorage *, struct _ITEMID_CHILD *, unsigned int, const struct _GUID *, void **))(*(_DWORD *)this + 84))(
               this,
               v8,
               a3,
               a4,
               a5);
        CoTaskMemFree(v8);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
    }
  }
  else
  {
    CoTaskMemFree(pv);
    v6 = -2147024713;
  }
  return MapWin32ErrorToSTG(v6);
}
