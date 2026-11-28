/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F7093
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___ @ 0x100F6DDE (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_6084dc82cdf8c.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___ @ 0x100F6E8B (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_91726264561cd.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_8f588972b2e2d0a79e9bdb16e24eef44___ @ 0x10151D77 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_8f588972b2e2d.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F70ED (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NXZ.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *__thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_DWORD *this)
{
  _DWORD *v1; // eax
  void *v2; // esi
  void *v3; // ebx
  _DWORD *result; // eax

  v1 = operator new(0x10u);
  v2 = v1;
  if ( v1 )
  {
    v1[2] = 0;
    v1[3] = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
    *v1 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  }
  else
  {
    v2 = 0;
  }
  if ( !v2
    || (v3 = v2,
        !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v2)) )
  {
    v3 = 0;
    if ( v2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v2 + 4);
      operator delete(v2);
    }
  }
  result = this;
  *this = v3;
  return result;
}
