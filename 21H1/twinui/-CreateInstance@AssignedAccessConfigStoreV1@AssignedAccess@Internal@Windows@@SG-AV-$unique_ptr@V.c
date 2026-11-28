/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F711C
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___ @ 0x100F6DDE (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_6084dc82cdf8c.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___ @ 0x100F6E8B (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_91726264561cd.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_8f588972b2e2d0a79e9bdb16e24eef44___ @ 0x10151D77 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_8f588972b2e2d.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MAE_NXZ @ 0x100F7200 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MAE_NXZ.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *__thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(_DWORD *this)
{
  _DWORD *v1; // eax
  void *v2; // esi
  bool (__thiscall *v3)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden); // ebx
  bool v4; // al
  bool v5; // cl
  void *v6; // eax

  v1 = operator new(0x10u);
  v2 = v1;
  if ( v1 )
  {
    v1[2] = 0;
    v1[3] = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
    *v1 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  }
  else
  {
    v2 = 0;
  }
  if ( !v2
    || ((v3 = *(bool (__thiscall **)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden))(*(_DWORD *)v2 + 16),
         v3 != Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize)
      ? (v4 = v3((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)v2))
      : (v4 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)v2)),
        v5 = v4,
        v6 = v2,
        !v5) )
  {
    v6 = 0;
    if ( v2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v2 + 4);
      operator delete(v2);
      v6 = 0;
    }
  }
  *this = v6;
  return this;
}
