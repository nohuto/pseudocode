/*
 * XREFs of ?GetAttributesOf@CAppSuggestedLocationsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA5C70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 */

int __stdcall CAppSuggestedLocationsFolder::GetAttributesOf(
        CAppSuggestedLocationsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD *const *v4; // edx
  int v5; // ebx
  unsigned int v6; // ecx
  bool v7; // zf
  unsigned int v8; // eax
  unsigned int v10; // [esp+8h] [ebp-18h]
  int v11; // [esp+10h] [ebp-10h]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *v13; // [esp+18h] [ebp-8h] BYREF

  v4 = a3;
  v5 = 0;
  if ( a2 )
  {
    v6 = *a4 & 0x10000;
    v7 = (*a4 & 0x7FFEFFD8) == 0;
    v10 = v6;
    *a4 &= 0x7FFEFFD8u;
    if ( !v7 )
    {
      v8 = 0;
      v11 = 0;
      do
      {
        if ( v8 >= a2 )
          break;
        v5 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               (CAppSuggestedLocationsFolder *)&v13,
               v4[v8],
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v13,
               (struct _ITEMID_CHILD **)&pv);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, unsigned int *))(*(_DWORD *)v13 + 36))(
                 *(_DWORD *)(*(_DWORD *)v13 + 36),
                 v13,
                 1,
                 &pv,
                 a4);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          CoTaskMemFree(pv);
        }
        v4 = a3;
        v8 = ++v11;
      }
      while ( v5 >= 0 );
      v6 = v10;
    }
    if ( v6 )
      *a4 |= 0x10000u;
  }
  else
  {
    *a4 &= 0x20000127u;
  }
  return v5;
}
