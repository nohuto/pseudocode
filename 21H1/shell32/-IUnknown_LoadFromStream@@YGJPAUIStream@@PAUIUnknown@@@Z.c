/*
 * XREFs of ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x698F8B77
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x69A21020 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A216C0 (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x69B59F21 (-GetNamedPropertyStoreFromPropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_LoadFromStream(int a1, _DWORD **a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 20))(*(_DWORD *)(*(_DWORD *)v5 + 20), v5, a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
