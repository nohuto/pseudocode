/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140027350
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x140026EB0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140030484 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038668 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140038674 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 **__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 **a1)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v2; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v3; // rbx

  v2 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *(_QWORD *)v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    if ( Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(v2) )
    {
      *a1 = v3;
      return a1;
    }
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)v3 + 8);
    operator delete(v3);
  }
  *a1 = 0LL;
  return a1;
}
