/*
 * XREFs of ??$reset@PEA_W@?$unique_ptr@$$BY0A@_WUsrcache_deleter@Cache@StateRepository@@@wistd@@QEAAXPEA_W@Z @ 0x1801BF450
 * Callers:
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1801C2918 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<wchar_t [0],StateRepository::Cache::srcache_deleter>::reset<wchar_t *>(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return SRCache_Free(result);
  return result;
}
