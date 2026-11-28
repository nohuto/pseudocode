/*
 * XREFs of ?QueryInterface@CAppListTileElement@@UAGJABU_GUID@@PAPAX@Z @ 0x102B5440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CAppListTileElement::QueryInterface(CAppListTileElement *this, const struct _GUID *a2, void **a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  v3 = 0;
  *a3 = 0;
  if ( !IsEqualGUID(v5, v6) )
    return DirectUI::Element::QueryInterface(this, a2, a3);
  *a3 = this != 0 ? (char *)this + 264 : 0;
  return v3;
}
