/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B43C
 * Callers:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006DA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180015640 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001B98C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x18001C910 (-_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180020890 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180021398 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18001B50C (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  int v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v5);
  }
  return (unsigned int)v3;
}
