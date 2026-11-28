/*
 * XREFs of ?NotifyTraySearchBoxVisibilityChanged@CEdgeUiManager@@UAGJH@Z @ 0x100AA820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CEdgeUiManager::NotifyTraySearchBoxVisibilityChanged(CEdgeUiManager *this, int a2)
{
  void *v2; // eax
  unsigned int v4; // [esp-18h] [ebp-1Ch]
  const char *v5; // [esp-14h] [ebp-18h]
  int v6; // [esp-10h] [ebp-14h]
  BOOL Buffer; // [esp+0h] [ebp-4h] BYREF

  *((_DWORD *)this + 69) = a2;
  Buffer = a2 != 0;
  v2 = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                              WNF_SHEL_TRAY_SEARCHBOX_VISIBILITY_CHANGED,
                                              0,
                                              &Buffer,
                                              4u,
                                              0));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v2,
      v4,
      v5,
      v6);
  return 0;
}
