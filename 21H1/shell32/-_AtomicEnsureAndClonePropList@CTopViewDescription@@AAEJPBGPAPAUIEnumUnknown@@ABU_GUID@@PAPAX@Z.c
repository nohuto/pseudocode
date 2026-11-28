/*
 * XREFs of ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AAEJPBGPAPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A5B207
 * Callers:
 *     ?GetColumnPropertyList@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59B60 (-GetColumnPropertyList@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetSortColumns@CTopViewDescription@@UAGJPAUSORTCOLUMN@@IPAI@Z @ 0x69A5A560 (-GetSortColumns@CTopViewDescription@@UAGJPAUSORTCOLUMN@@IPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTopViewDescription::_AtomicEnsureAndClonePropList(
        CTopViewDescription *this,
        const unsigned __int16 *pszPropList,
        struct IEnumUnknown **a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  if ( !*a3 )
  {
    v5 = PSGetPropertyDescriptionListFromString(pszPropList, &_GUID_00000100_0000_0000_c000_000000000046, &ppv);
    if ( v5 < 0 )
      return v5;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a3, (signed __int32)ppv, 0) )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IEnumUnknown *__hidden, IEnumUnknown **), _DWORD, void **))(*a3)->Clone)(
         (*a3)->Clone,
         *a3,
         &ppv);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(**(_DWORD **)ppv, ppv, a4, a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
