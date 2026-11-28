/*
 * XREFs of ?SetHook@CMBMsgFilter@@QAEXHH@Z @ 0x69CD59C8
 * Callers:
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 *     ?Pop@CMBMsgFilter@@QAEHPAX@Z @ 0x69CD5717 (-Pop@CMBMsgFilter@@QAEHPAX@Z.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMBMsgFilter::SetHook(CMBMsgFilter *this, int a2, int a3)
{
  DWORD CurrentThreadId; // eax

  if ( a3 )
    *((_DWORD *)this + 90) += 2 * (a2 != 0) - 1;
  if ( *(_DWORD *)this )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_DWORD *)this = SetWindowsHookExW(3, (HOOKPROC)CMBMsgFilter::GetMsgHook, 0, CurrentThreadId);
    *((_DWORD *)this + 86) ^= (*((_DWORD *)this + 86) ^ (8 * a3)) & 8;
    return;
  }
  if ( !*((_DWORD *)this + 90) )
  {
    if ( *(_DWORD *)this )
    {
      UnhookWindowsHookEx(*(HHOOK *)this);
      *(_DWORD *)this = 0;
    }
  }
}
