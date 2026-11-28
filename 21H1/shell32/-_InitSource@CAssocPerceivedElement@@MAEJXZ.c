/*
 * XREFs of ?_InitSource@CAssocPerceivedElement@@MAEJXZ @ 0x69A70F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5 (-_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OpenStaticSource@@YGJPBUSTATICKEY_@@PBGPAPAUIQuerySource@@@Z @ 0x69C0E04A (-_OpenStaticSource@@YGJPBUSTATICKEY_@@PBGPAPAUIQuerySource@@@Z.c)
 */

HRESULT __thiscall CAssocPerceivedElement::_InitSource(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // eax
  HRESULT PerceivedType; // edi
  const unsigned __int16 *v4; // ecx
  const unsigned __int16 *v6; // [esp+0h] [ebp-18h]
  struct IQuerySource **v7; // [esp+4h] [ebp-14h]
  PWSTR ppszType; // [esp+8h] [ebp-10h] BYREF
  PERCEIVED ptype; // [esp+Ch] [ebp-Ch] BYREF
  PERCEIVEDFLAG pflag; // [esp+10h] [ebp-8h] BYREF

  ExtensionW = PathFindExtensionW(this[6]);
  if ( OnExtList(L".cmd", ExtensionW) )
    return _OpenStaticSource((const struct STATICKEY_ *)(this + 3), v6, v7);
  PerceivedType = AssocGetPerceivedType(this[6], &ptype, &pflag, &ppszType);
  if ( PerceivedType >= 0 )
  {
    v4 = this[7];
    *((_BYTE *)this + 164) = (pflag & 4) == 0;
    PerceivedType = _QuerySourceCreateFromKey2(
                      (int)L"SystemFileAssociations",
                      v4,
                      ppszType,
                      (const unsigned __int16 *)this + 6,
                      v6,
                      v7);
    CoTaskMemFree(ppszType);
  }
  return PerceivedType;
}
