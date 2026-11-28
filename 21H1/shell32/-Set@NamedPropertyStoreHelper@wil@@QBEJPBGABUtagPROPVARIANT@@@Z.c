/*
 * XREFs of ?Set@NamedPropertyStoreHelper@wil@@QBEJPBGABUtagPROPVARIANT@@@Z @ 0x69B14F2D
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wil::NamedPropertyStoreHelper::Set(
        wil::NamedPropertyStoreHelper *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, const struct tagPROPVARIANT *))(**(_DWORD **)this + 16))(
           *(_DWORD *)(**(_DWORD **)this + 16),
           *(_DWORD *)this,
           a2,
           a3);
}
