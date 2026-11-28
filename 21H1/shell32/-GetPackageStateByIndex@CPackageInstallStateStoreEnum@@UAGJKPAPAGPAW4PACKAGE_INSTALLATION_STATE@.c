/*
 * XREFs of ?GetPackageStateByIndex@CPackageInstallStateStoreEnum@@UAGJKPAPAGPAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x69BDF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CPackageInstallStateStoreEnum::GetPackageStateByIndex(
        CPackageInstallStateStoreEnum *this,
        unsigned int a2,
        unsigned __int16 **a3,
        enum PACKAGE_INSTALLATION_STATE *a4)
{
  int result; // eax
  const WCHAR *v5; // ecx
  const WCHAR *v7; // [esp+Ch] [ebp-Ch]
  _WORD *v8; // [esp+10h] [ebp-8h]

  *a3 = 0;
  *(_DWORD *)a4 = 0;
  if ( a2 >= *((_DWORD *)this + 4) )
    return -2147024809;
  v5 = *(const WCHAR **)(*((_DWORD *)this + 3) + 8 * a2);
  v7 = v5;
  v8 = v5 + 1;
  while ( *v5++ )
    ;
  result = _AllocStringWorker<CTCoAllocPolicy>(v7, v5 - v8, v5 - v8, (char **)a3);
  if ( result >= 0 )
    *(_DWORD *)a4 = *(_DWORD *)(*((_DWORD *)this + 3) + 8 * a2 + 4);
  return result;
}
