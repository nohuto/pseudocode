/*
 * XREFs of _CUserAssist_CreateInstance@12 @ 0x69966900
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUserAssist@@UAGKXZ @ 0x69965660 (-Release@CUserAssist@@UAGKXZ.c)
 *     ?CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z @ 0x69966960 (-CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z.c)
 */

HRESULT __stdcall CUserAssist_CreateInstance(int a1, IID *riid, void **ppv)
{
  void *v3; // eax
  int v4; // esi
  struct CUserAssist **v6; // [esp+0h] [ebp-8h]
  CUserAssist *v7; // [esp+4h] [ebp-4h]

  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return QISearch(v3, &stru_6980B524, riid, ppv);
  v4 = CUserAssist_CI2(v6);
  if ( v4 >= 0 && _InterlockedCompareExchange((volatile signed __int32 *)&g_uempUaSingleton, (signed __int32)v7, 0) )
    CUserAssist::Release(v7);
  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return QISearch(v3, &stru_6980B524, riid, ppv);
  *ppv = 0;
  return v4;
}
