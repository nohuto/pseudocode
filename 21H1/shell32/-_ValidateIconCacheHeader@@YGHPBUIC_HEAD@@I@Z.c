/*
 * XREFs of ?_ValidateIconCacheHeader@@YGHPBUIC_HEAD@@I@Z @ 0x69910713
 * Callers:
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __fastcall _ValidateIconCacheHeader(_DWORD *a1, int a2)
{
  int v3; // eax
  BOOL result; // eax
  size_t v5; // [esp-4h] [ebp-8h]

  result = 0;
  if ( *a1 == 72 && a1[2] == 1286 && a1[1] == 879651159 && a1[3] == 10586 && a1[5] == a2 && a1[4] == SHGetCurColorRes() )
  {
    LODWORD(v5) = 48;
    v3 = Global_WindowsStorage_Untyped_rgshil();
    if ( !memcmp(a1 + 6, (const void *)(v3 + 24), v5) )
      return 1;
  }
  return result;
}
