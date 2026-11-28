/*
 * XREFs of ?LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A211E6
 * Callers:
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x69A21020 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z @ 0x69A20A5D (-IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z.c)
 */

HRESULT __userpurge LoadConditionFromStream@<eax>(
        IStream *a1@<ecx>,
        int a2@<esi>,
        struct IStream *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  void *v9; // [esp+8h] [ebp-8h] BYREF

  a3->__vftable = 0;
  v5 = IUnknown_LoadKnownImplFromStream(a1, a2, a1, (const struct _GUID *const *)a1, &v9, v7, v8);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IStream *))v9)(
           **(_DWORD **)v9,
           v9,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v5;
}
