/*
 * XREFs of ?IsAnimationElement@@YG_NPAVElement@DirectUI@@@Z @ 0x69B1DF6B
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall IsAnimationElement(DirectUI::Element *this)
{
  char v1; // bl
  unsigned __int16 ID; // si

  v1 = 0;
  ID = DirectUI::Element::GetID(this);
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrc")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDst")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDstInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrc")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressDst")
    || ID == (unsigned __int16)StrToID(L"animationProgressDstInner") )
  {
    return 1;
  }
  return v1;
}
