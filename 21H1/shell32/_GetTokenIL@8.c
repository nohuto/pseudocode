/*
 * XREFs of _GetTokenIL@8 @ 0x698FBD0A
 * Callers:
 *     ?IsEffectiveLowIL@@YGJXZ @ 0x698F462A (-IsEffectiveLowIL@@YGJXZ.c)
 *     ?IsProcessLowIL@@YGJPAX@Z @ 0x698FBCBB (-IsProcessLowIL@@YGJPAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x698FBD4A (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_MANDAT.c)
 */

int __fastcall GetTokenIL(void *a1, DWORD *a2)
{
  int v3; // edi
  HLOCAL v4; // esi
  HLOCAL hMem; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  hMem = 0;
  v3 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(a1, (int)a1, (int)&hMem);
  if ( v3 >= 0 )
  {
    v4 = hMem;
    *a2 = *GetSidSubAuthority(*(PSID *)hMem, 0);
    LocalFree(v4);
  }
  return v3;
}
