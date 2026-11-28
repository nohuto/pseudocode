/*
 * XREFs of _SHCreateCategoryEnum@44 @ 0x69AC4430
 * Callers:
 *     ?_CreateStackItems@CEnumTask@@AAEJPAUIItemStore@@PAPAUIEnumIDList@@@Z @ 0x69C2A632 (-_CreateStackItems@CEnumTask@@AAEJPAUIItemStore@@PAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CCategoryEnum_CreateInstance@12 @ 0x69AC43B0 (_CCategoryEnum_CreateInstance@12.c)
 */

HRESULT __stdcall SHCreateCategoryEnum(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        IUnknown *punkSite,
        int a10,
        _DWORD *a11)
{
  HRESULT Instance; // edi
  IUnknown *punk; // [esp+20h] [ebp-8h] BYREF

  *a11 = 0;
  Instance = CCategoryEnum_CreateInstance(0, &_GUID_46187751_37c4_4bd0_be08_7f954c2fd0d0, (void **)&punk);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(punk, punkSite);
    Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int, int, int, int, int, int, int))punk->__vftable[1].QueryInterface)(
                 punk->__vftable[1].QueryInterface,
                 punk,
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
    IUnknown_SetSite(punk, 0);
    if ( Instance >= 0 )
      Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, _DWORD *))punk->QueryInterface)(
                   punk->QueryInterface,
                   punk,
                   a10,
                   a11);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return Instance;
}
