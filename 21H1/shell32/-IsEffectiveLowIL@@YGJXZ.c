/*
 * XREFs of ?IsEffectiveLowIL@@YGJXZ @ 0x698F462A
 * Callers:
 *     ?_CacheEntry@@YGXPBGH@Z @ 0x698F4597 (-_CacheEntry@@YGXPBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     _GetTokenIL@8 @ 0x698FBD0A (_GetTokenIL@8.c)
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 */

BOOL __stdcall IsEffectiveLowIL()
{
  int TokenIL; // esi
  int v2; // [esp+0h] [ebp-Ch]
  void **v3; // [esp+4h] [ebp-8h]
  unsigned int v4; // [esp+4h] [ebp-8h]
  HANDLE hObject; // [esp+8h] [ebp-4h] BYREF

  TokenIL = SHOpenEffectiveToken(&hObject, v2, v3);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL((int)hObject);
    CloseHandle(hObject);
    if ( TokenIL >= 0 )
      return v4 >= 0x2000;
  }
  return TokenIL;
}
