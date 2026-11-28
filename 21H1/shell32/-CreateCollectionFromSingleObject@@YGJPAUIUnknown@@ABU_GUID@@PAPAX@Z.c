/*
 * XREFs of ?CreateCollectionFromSingleObject@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A293A3
 * Callers:
 *     ?SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69A2AF18 (-SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CreateCollectionFromSingleObject@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  void **v8; // [esp+4h] [ebp-10h]
  void *v10; // [esp+Ch] [ebp-8h] BYREF

  a3->__vftable = 0;
  v5 = CEnumerableObjectCollection::CreateInstance(&v10, v7, v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v10 + 20))(
           *(_DWORD *)(*(_DWORD *)v10 + 20),
           v10,
           a1,
           a2);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IUnknown *))v10)(
             **(_DWORD **)v10,
             v10,
             &_GUID_00000000_0000_0000_c000_000000000046,
             a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
