/*
 * XREFs of ?ShouldShowBasedOnCapabilities@@YGJPAUICapabilities@@PAUIPublishedItemDescription@@@Z @ 0x69B4AE52
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B4A440 (-Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YGJPAUICapabilities@@PAUIShellItem@@@Z @ 0x69B4AEBD (-ShouldShowItemBasedOnCapabilities@@YGJPAUICapabilities@@PAUIShellItem@@@Z.c)
 */

int __usercall ShouldShowBasedOnCapabilities@<eax>(int a1@<edx>, int a2@<ecx>, struct ICapabilities *a3@<esi>)
{
  int v3; // edi
  struct IShellItem *v5; // [esp+0h] [ebp-10h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( a2 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 20))(
           *(_DWORD *)(*(_DWORD *)a1 + 20),
           a1,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = ShouldShowItemBasedOnCapabilities(a3, v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
