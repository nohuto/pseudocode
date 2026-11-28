/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42 (-_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z @ 0x69CD6A46 (-_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z.c)
 * Callees:
 *     <none>
 */

struct CMenuBand *__thiscall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  int v1; // edx
  struct CMenuBand *result; // eax

  v1 = *((_DWORD *)this + 2);
  result = 0;
  if ( v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(32 * v1 + *((_DWORD *)this + 3) - 32);
    if ( result )
      ++*((_DWORD *)result + 8);
  }
  return result;
}
