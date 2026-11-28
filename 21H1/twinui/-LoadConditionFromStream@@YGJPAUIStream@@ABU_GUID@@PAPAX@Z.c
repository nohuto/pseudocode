/*
 * XREFs of ?LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x103251B0
 * Callers:
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x10325010 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z @ 0x10324966 (-IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z.c)
 */

HRESULT __userpurge LoadConditionFromStream@<eax>(
        IStream *a1@<ecx>,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  void **v7; // [esp+4h] [ebp-8h]
  unsigned int v8; // [esp+8h] [ebp-4h] BYREF

  a2->__vftable = 0;
  v4 = IUnknown_LoadKnownImplFromStream(a1, (int)a2, a1, (const struct _GUID *const *)a1, &v8, v6, v7);
  if ( v4 >= 0 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, struct IStream *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a2);
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v4;
}
