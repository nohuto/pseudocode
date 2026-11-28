/*
 * XREFs of _DPA_Clone@8 @ 0x69CED980
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 *     _DPA_Grow@8 @ 0x69CEDAAE (_DPA_Grow@8.c)
 */

HDPA __stdcall DPA_Clone(const HDPA hdpa, HDPA hdpaNew)
{
  void **v2; // esi
  int v3; // ebx
  size_t v5; // [esp-4h] [ebp-10h]
  struct _DPA *v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+4h] [ebp-8h]

  v2 = (void **)hdpaNew;
  v3 = 0;
  if ( !hdpaNew )
  {
    v2 = (void **)DPA_CreateEx(*((_DWORD *)hdpa + 4), *((HANDLE *)hdpa + 2));
    if ( !v2 )
      return 0;
    v3 = 1;
  }
  if ( !DPA_Grow(v6, v7) )
  {
    if ( v3 )
      DPA_Destroy((HDPA)v2);
    return 0;
  }
  *v2 = *(void **)hdpa;
  LODWORD(v5) = 4 * *(_DWORD *)hdpa;
  memcpy(v2[1], *((const void **)hdpa + 1), v5);
  return (HDPA)v2;
}
