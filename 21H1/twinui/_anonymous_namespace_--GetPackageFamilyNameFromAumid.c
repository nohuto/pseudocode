/*
 * XREFs of _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x100ADCEA
 * Callers:
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __usercall anonymous_namespace_::GetPackageFamilyNameFromAumid@<eax>(
        wchar_t *Str@<ecx>,
        _DWORD *a2@<edx>,
        unsigned int a3@<ebx>)
{
  wchar_t *v5; // eax
  void *v6; // eax
  void *v7; // esi
  int v8; // eax
  const char *v10; // [esp+0h] [ebp-14h]
  int v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch] BYREF
  int v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]

  v5 = _wcschr(Str, 0x21u);
  if ( !v5 )
    return -2147023728;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v12,
                 Str,
                 v5 - Str);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6,
      a3,
      v10,
      v11);
  }
  else
  {
    v8 = v12;
    v7 = 0;
    v12 = 0;
    v14 = 0;
    v13 = 0;
    *a2 = v8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return (int)v7;
}
