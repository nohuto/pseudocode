/*
 * XREFs of ?OnGetItemCategory@CStorageProviderStatusCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CStorageProviderStatusCategorizer::OnGetItemCategory(
        CStorageProviderStatusCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9[4]; // [esp+8h] [ebp-14h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, const PROPERTYKEY *, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 &PKEY_StorageProviderState,
                 v9);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    a4->lVal = v9[2];
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      v4,
      v7,
      v8,
      v9[0]);
    return v5;
  }
}
