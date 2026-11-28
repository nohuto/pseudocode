/*
 * XREFs of ?SetPropertyKey@CAggregateMultipleValues@@UAGJABU_tagpropertykey@@@Z @ 0x69B3A8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_SetPropertyKey@@YGJPAUIUnknown@@ABU_tagpropertykey@@@Z @ 0x69A81DA8 (-IUnknown_SetPropertyKey@@YGJPAUIUnknown@@ABU_tagpropertykey@@@Z.c)
 */

int __stdcall CAggregateMultipleValues::SetPropertyKey(
        CAggregateMultipleValues *this,
        const struct _tagpropertykey *a2)
{
  return IUnknown_SetPropertyKey(*((_DWORD ***)this + 2), (int)a2);
}
