/*
 * XREFs of ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x102E4755
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 *     ?RefreshUsageData@CExtensionListItem@@UAGJXZ @ 0x103DC260 (-RefreshUsageData@CExtensionListItem@@UAGJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AAEJXZ @ 0x103DC781 (-_EnsurePropertyStore@CExtensionListItem@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::PropertyStoreHelper::Set(
        wil::PropertyStoreHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(**(_DWORD **)this + 24))(
           *(_DWORD *)(**(_DWORD **)this + 24),
           *(_DWORD *)this,
           a2,
           a3);
}
