/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z @ 0x698AADCB
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIAN.c)
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z @ 0x698AAC61 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     ?_NormalizePath@CControlPanelFolder@@AAEKPBGPAGI@Z @ 0x698AAE4D (-_NormalizePath@CControlPanelFolder@@AAEKPBGPAGI@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AAEXPAG@Z @ 0x698AAEF3 (-_TrimSpaces@CControlPanelFolder@@AAEXPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

unsigned int __thiscall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *pszStart,
        unsigned __int16 *a3,
        unsigned int a4)
{
  CControlPanelFolder *v4; // ecx
  PWSTR v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // kr00_4
  int v8; // eax
  CControlPanelFolder *v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  v5 = StrChrW(pszStart, 0x2Cu);
  if ( v5 )
    *v5 = 0;
  v6 = CControlPanelFolder::_NormalizePath(v4, pszStart, a3, (unsigned int)v4);
  if ( v5 )
    *v5 = 44;
  if ( !v6 && v5 )
  {
    v7 = wcslen(a3);
    v8 = StringCchCopyW(v5, v11, v12);
    if ( v8 < 0 )
      return (unsigned __int16)v8;
    else
      CControlPanelFolder::_TrimSpaces(v9, &a3[v7 + 1]);
  }
  return v6;
}
