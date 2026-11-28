/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F6F35
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F6F7A (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

void **__thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::CreateInstance(void **this)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v2; // eax
  void *v4; // ebx

  v2 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)operator new(0x10u);
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 2) = 0;
    *((_DWORD *)v2 + 3) = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = v2;
  if ( !v2 || !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(v2) )
  {
    v4 = *this;
    *this = 0;
    if ( v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v4);
      operator delete(v4);
    }
  }
  return this;
}
