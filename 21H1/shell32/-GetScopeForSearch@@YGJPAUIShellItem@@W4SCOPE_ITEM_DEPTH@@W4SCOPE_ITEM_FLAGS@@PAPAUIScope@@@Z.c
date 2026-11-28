/*
 * XREFs of ?GetScopeForSearch@@YGJPAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@@Z @ 0x69AA8470
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetScopeForSearch@<eax>(void *a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4, void **a5)
{
  HRESULT v5; // edi
  void *v6; // ecx
  void *v9; // [esp+Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v11; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  v11 = a1;
  v5 = CoCreateInstance(
         &_GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0,
         1u,
         &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, void *, int, GUID *, void **, int))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           a2,
           1,
           v11,
           a4,
           &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v9,
           a3);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &v11);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v11 + 12))(
               *(_DWORD *)(*(_DWORD *)v11 + 12),
               v11,
               v9);
        if ( v5 >= 0 )
        {
          v6 = v11;
          *a5 = v11;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
