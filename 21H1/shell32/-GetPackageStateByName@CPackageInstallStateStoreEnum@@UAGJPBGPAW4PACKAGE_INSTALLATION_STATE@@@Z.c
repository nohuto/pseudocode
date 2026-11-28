/*
 * XREFs of ?GetPackageStateByName@CPackageInstallStateStoreEnum@@UAGJPBGPAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x69BDF650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPackageInstallStateStoreEnum::GetPackageStateByName(
        CPackageInstallStateStoreEnum *this,
        LPCWCH lpString2,
        enum PACKAGE_INSTALLATION_STATE *a3)
{
  int v3; // esi
  int v4; // ebx

  *(_DWORD *)a3 = 0;
  v3 = 0;
  v4 = 1;
  if ( *((_DWORD *)this + 4) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*((_DWORD *)this + 3) + 8 * v3), -1, lpString2, -1, 1) != 2 )
    {
      if ( (unsigned int)++v3 >= *((_DWORD *)this + 4) )
        return v4;
    }
    v4 = 0;
    *(_DWORD *)a3 = *(_DWORD *)(*((_DWORD *)this + 3) + 8 * v3 + 4);
  }
  return v4;
}
