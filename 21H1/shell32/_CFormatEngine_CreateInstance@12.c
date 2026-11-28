/*
 * XREFs of _CFormatEngine_CreateInstance@12 @ 0x69A6C960
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1 (-CreateInstance@CFormatEngine@@SGJPAPAV1@@Z.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 */

int __stdcall CFormatEngine_CreateInstance(int a1, IID *riid, void **ppv)
{
  int Instance; // esi
  void *that; // [esp+8h] [ebp-4h] BYREF

  *ppv = 0;
  Instance = CFormatEngine::CreateInstance((volatile signed __int32 **)&that);
  if ( Instance >= 0 )
  {
    Instance = QISearch(that, &stru_6981CC84, riid, ppv);
    CFormatEngine::Release((CFormatEngine *)that);
  }
  return Instance;
}
