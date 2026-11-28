/*
 * XREFs of ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B
 * Callers:
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B (-UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindNamespaceUriItem@@YGPBUXMLPROP_ITEM@@PBGPBU1@@Z @ 0x69C4C937 (-FindNamespaceUriItem@@YGPBUXMLPROP_ITEM@@PBGPBU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B (-UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall UpdateNamespaceUriItem(int this)
{
  int updated; // esi
  PWSTR v3; // eax
  unsigned int v4; // eax
  char *v5; // ecx
  _DWORD *i; // edi
  unsigned __int16 *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+4h] [ebp-210h]
  char v10; // [esp+8h] [ebp-20Ch] BYREF

  updated = 0;
  v3 = StrChrW(*(PCWSTR *)(this + 8), 0x3Au);
  if ( !v3 )
  {
    v5 = 0;
    goto LABEL_7;
  }
  v4 = ((int)v3 - *(_DWORD *)(this + 8)) >> 1;
  if ( v4 < 0x104 )
  {
    updated = StringCchCopyNW(*(unsigned __int16 **)(this + 8), v4, v8, v9);
    if ( updated < 0 )
      goto LABEL_8;
    v5 = &v10;
LABEL_7:
    *(_DWORD *)(this + 24) = FindNamespaceUriItem((int)v5, this);
    goto LABEL_8;
  }
  updated = -2147467259;
LABEL_8:
  for ( i = *(_DWORD **)(this + 16); updated >= 0 && i; i = (_DWORD *)*i )
  {
    if ( i[1] == 6 )
      updated = UpdateNamespaceUriItem((struct XMLPROP_ITEM *)v8);
  }
  return updated;
}
