/*
 * XREFs of GetTokenIL @ 0x18009B0E4
 * Callers:
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180008BD0 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x18009B04C (-IsLowMICProcess@@YAHXZ.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x18009B150 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 */

__int64 __fastcall GetTokenIL(void *a1, DWORD *a2)
{
  int v3; // edi

  *a2 = 0;
  v3 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(a1);
  if ( v3 >= 0 )
  {
    *a2 = *GetSidSubAuthority(MEMORY[0], 0);
    LocalFree(0LL);
  }
  return (unsigned int)v3;
}
