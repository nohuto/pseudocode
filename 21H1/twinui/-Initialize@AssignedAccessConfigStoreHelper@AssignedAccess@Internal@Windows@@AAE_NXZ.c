/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F6F7A
 * Callers:
 *     ?CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F6F35 (-CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SG-AV-$unique_p.c)
 * Callees:
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAEKXZ @ 0x100F6FF8 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAEKXZ.c)
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x100F723A (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV-.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

char __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(LPVOID *this)
{
  char v2; // bl
  int RedirectedPathIfNeeded; // eax
  void *v4; // esi
  void *v5; // eax
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v8 = 0;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             L"AssignedAccessConfiguration",
                             &v8);
  v4 = v8;
  if ( RedirectedPathIfNeeded >= 0 )
  {
    if ( !v8 )
      return v2;
    v5 = v8;
    v4 = 0;
    if ( *this )
    {
      CoTaskMemFree(*this);
      v5 = v8;
    }
    this[2] = (LPVOID)-1;
    this[1] = (LPVOID)-1;
    *this = v5;
    this[3] = (LPVOID)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)this);
    v2 = 1;
  }
  if ( v4 )
  {
    v7 = CoTaskMemFree;
    v8 = v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return v2;
}
