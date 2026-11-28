/*
 * XREFs of ?FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z @ 0x103B4457
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@CLocalObjectCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x103B4440 (-CreateInstance@CLocalObjectCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103033A0 (-CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall FindObjectInListAndCallCreator(struct _GUID *a1, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int v4; // esi
  int v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+4h] [ebp-Ch]

  v4 = 0;
  a2->Data1 = 0;
  v5 = -2147155984;
  if ( off_10437008 )
  {
    while ( !IsEqualGUID(v7, v8) )
    {
      ++v4;
      if ( !*(&off_10437008 + 2 * v4) )
        return v5;
    }
    return ((int (__stdcall *)(struct _GUID *, void **))*(&off_10437008 + 2 * v4))(a1, (void **)a2);
  }
  return v5;
}
