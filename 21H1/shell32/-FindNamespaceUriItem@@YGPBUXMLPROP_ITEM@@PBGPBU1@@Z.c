/*
 * XREFs of ?FindNamespaceUriItem@@YGPBUXMLPROP_ITEM@@PBGPBU1@@Z @ 0x69C4C937
 * Callers:
 *     ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B (-UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?IsNamespaceAttribute@@YGHPBG0@Z @ 0x69C4DC64 (-IsNamespaceAttribute@@YGHPBG0@Z.c)
 */

const struct XMLPROP_ITEM *__fastcall FindNamespaceUriItem(int a1, int a2)
{
  _DWORD *v2; // esi
  int v3; // edi
  const unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v6; // [esp+4h] [ebp-8h]

  v2 = *(_DWORD **)(a2 + 16);
  v3 = 0;
  while ( v2 )
  {
    if ( v2[1] == 3 && IsNamespaceAttribute(v5, v6) || v2[1] == 1 && IsNamespaceAttribute(v5, v6) )
      return (const struct XMLPROP_ITEM *)v2;
    v2 = (_DWORD *)*v2;
  }
  return (const struct XMLPROP_ITEM *)v3;
}
