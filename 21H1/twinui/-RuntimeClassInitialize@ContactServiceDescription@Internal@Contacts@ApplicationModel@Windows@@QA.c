/*
 * XREFs of ?RuntimeClassInitialize@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QAEJPBG0W4ContactServiceActions@2345@@Z @ 0x103EA907
 * Callers:
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AAPBGAAPBGAAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AAPBG1AAW4ContactServiceActions@4567@@Z @ 0x103EA749 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::RuntimeClassInitialize(
        int this,
        int a2,
        int a3,
        int a4)
{
  int result; // eax
  int v6; // [esp+4h] [ebp-4h]

  *(_DWORD *)(this + 24) = a4;
  result = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
             (HSTRING *)(this + 16),
             (const WCHAR **)&a2,
             v6);
  if ( result >= 0 )
    return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
             (HSTRING *)(this + 20),
             (const WCHAR **)&a3,
             v6);
  return result;
}
