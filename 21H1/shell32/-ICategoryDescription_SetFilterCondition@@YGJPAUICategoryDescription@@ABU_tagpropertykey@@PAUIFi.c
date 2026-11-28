/*
 * XREFs of ?ICategoryDescription_SetFilterCondition@@YGJPAUICategoryDescription@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A81AB2
 * Callers:
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C (-_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 */

HRESULT __userpurge ICategoryDescription_SetFilterCondition@<eax>(
        struct _tagpropertykey *a1@<edx>,
        int a2@<ecx>,
        struct ICategoryDescription *a3,
        struct _tagpropertykey *ppv,
        struct IFilterCondition *a5,
        struct ICategoryDescription **a6)
{
  HRESULT v7; // esi
  struct IFilterCondition *v8; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-38h]
  struct ICategoryDescription **v11; // [esp+4h] [ebp-34h]
  LPVOID pv; // [esp+14h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-20h] BYREF
  unsigned int v15; // [esp+2Ch] [ebp-Ch] BYREF
  enum CATEGORYINFO_FLAGS v16; // [esp+30h] [ebp-8h] BYREF

  ppv->fmtid.Data1 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v15);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, enum CATEGORYINFO_FLAGS *))(*(_DWORD *)a2 + 24))(
           *(_DWORD *)(*(_DWORD *)a2 + 24),
           a2,
           &v16);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)a2 + 16))(*(_DWORD *)(*(_DWORD *)a2 + 16), a2, &pv);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, int, PROPVARIANT *))(*(_DWORD *)a2 + 32))(
               *(_DWORD *)(*(_DWORD *)a2 + 32),
               a2,
               &pvar);
        if ( v7 >= 0 )
        {
          v7 = CreateCategoryDescriptionWithLayoutPattern(
                 &pvar,
                 v15,
                 a1,
                 v16,
                 (struct _tagpropertykey *)a3,
                 (const unsigned __int16 *)pv,
                 v8,
                 (void **)ppv,
                 v10,
                 v11);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return v7;
}
