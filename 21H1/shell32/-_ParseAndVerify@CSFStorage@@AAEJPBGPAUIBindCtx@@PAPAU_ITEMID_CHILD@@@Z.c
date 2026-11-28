/*
 * XREFs of ?_ParseAndVerify@CSFStorage@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C43BF1
 * Callers:
 *     ?DestroyElement@CSFStorage@@UAGJPBG@Z @ 0x69C43390 (-DestroyElement@CSFStorage@@UAGJPBG@Z.c)
 *     ?RenameElement@CSFStorage@@UAGJPBG0@Z @ 0x69C43670 (-RenameElement@CSFStorage@@UAGJPBG0@Z.c)
 *     ?_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z @ 0x69C43A89 (-_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z.c)
 *     ?_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x69C43B25 (-_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSFStorage::_ParseAndVerify(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int v4; // esi
  struct _ITEMID_CHILD *v5; // ecx
  unsigned __int16 *v7; // [esp+Ch] [ebp-8h] BYREF

  *a4 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, CSFStorage *, _DWORD, struct IBindCtx *, const unsigned __int16 *, _DWORD, unsigned __int16 **, _DWORD))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         a3,
         a2,
         0,
         &v7,
         0);
  if ( v4 >= 0 )
  {
    if ( ILIsChild(v7) )
    {
      *a4 = v5;
    }
    else
    {
      v4 = -2147467259;
      CoTaskMemFree(v5);
    }
  }
  return v4;
}
