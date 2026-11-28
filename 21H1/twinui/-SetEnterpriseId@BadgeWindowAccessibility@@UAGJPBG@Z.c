/*
 * XREFs of ?SetEnterpriseId@BadgeWindowAccessibility@@UAGJPBG@Z @ 0x10240A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1023EF5A (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ @ 0x10240977 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ.c)
 */

void *__stdcall BadgeWindowAccessibility::SetEnterpriseId(BadgeWindowAccessibility *this, const unsigned __int16 *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                 (int)this + 20,
                 (HMODULE)&_ImageBase,
                 0x3331u,
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 197;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                 (int)this + 32,
                 (HMODULE)&_ImageBase,
                 0x3332u,
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 198;
    goto LABEL_3;
  }
  v2 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent((IRawElementProviderSimple *)this - 3);
  if ( (int)v2 < 0 )
  {
    v3 = 199;
    goto LABEL_3;
  }
  return 0;
}
