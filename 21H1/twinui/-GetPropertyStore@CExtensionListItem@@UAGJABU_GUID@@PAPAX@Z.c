/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UAGJABU_GUID@@PAPAX@Z @ 0x103DBA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AAEJXZ @ 0x103DC781 (-_EnsurePropertyStore@CExtensionListItem@@AAEJXZ.c)
 */

int __stdcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  *a3 = 0;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 8));
  if ( result >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 5))(
             ***((_DWORD ***)this + 5),
             *((_DWORD *)this + 5),
             a2,
             a3);
  return result;
}
