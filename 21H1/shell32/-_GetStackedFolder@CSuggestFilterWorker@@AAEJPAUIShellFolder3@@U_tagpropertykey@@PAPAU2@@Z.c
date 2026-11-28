/*
 * XREFs of ?_GetStackedFolder@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@PAPAU2@@Z @ 0x69B43992
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD (-_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CSuggestFilterWorker::_GetStackedFolder(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey a3,
        struct IShellFolder3 **ppv)
{
  void **v4; // edi
  HRESULT v5; // esi
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v8[5]; // [esp+Ch] [ebp-18h] BYREF

  qmemcpy(v8, &a3, sizeof(v8));
  v4 = (void **)ppv;
  *ppv = 0;
  v5 = (*(int (__thiscall **)(_DWORD, struct IShellFolder3 *, unsigned int *, LPCITEMIDLIST *))(*(_DWORD *)a2 + 96))(
         *(_DWORD *)(*(_DWORD *)a2 + 96),
         a2,
         v8,
         &pidl);
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, v4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return v5;
}
