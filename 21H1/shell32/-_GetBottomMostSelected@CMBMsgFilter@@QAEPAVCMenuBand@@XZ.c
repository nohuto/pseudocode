/*
 * XREFs of ?_GetBottomMostSelected@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x69CD62DD
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CMenuBand *__thiscall CMBMsgFilter::_GetBottomMostSelected(CMBMsgFilter *this)
{
  IUnknown *v1; // ecx
  struct CMenuBand *result; // eax
  void *ppvOut; // [esp+0h] [ebp-8h] BYREF

  v1 = (IUnknown *)*((_DWORD *)this + 89);
  result = 0;
  ppvOut = 0;
  if ( v1 )
  {
    IUnknown_QueryService(v1 + 14, (const GUID *const)&SID_SMenuBandBottomSelected, &CLSID_MenuBand, &ppvOut);
    result = (struct CMenuBand *)ppvOut;
    if ( ppvOut )
    {
      CToolBand::Release((CToolBand *)ppvOut);
      return (struct CMenuBand *)ppvOut;
    }
  }
  return result;
}
