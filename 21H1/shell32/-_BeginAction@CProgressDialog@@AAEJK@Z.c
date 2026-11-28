/*
 * XREFs of ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4
 * Callers:
 *     ?Begin@CProgressDialog@@UAGJW4_SPACTION@@K@Z @ 0x69BBF320 (-Begin@CProgressDialog@@UAGJW4_SPACTION@@K@Z.c)
 *     ?StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@K@Z @ 0x69BC0840 (-StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@K@Z.c)
 *     ?StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@PAUIUnknown@@KPBX@Z @ 0x69BC08D0 (-StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@PAUIUnknown@@KPBX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?SetProgress64@CProgressDialog@@UAGJ_K0@Z @ 0x69BC04C0 (-SetProgress64@CProgressDialog@@UAGJ_K0@Z.c)
 */

int __thiscall CProgressDialog::_BeginAction(CProgressDialog *this, unsigned int a2)
{
  WPARAM v4; // [esp-8h] [ebp-1Ch]
  LPARAM v5; // [esp+0h] [ebp-14h]
  LPSTREAM ppStm; // [esp+Ch] [ebp-8h] BYREF

  *((_DWORD *)this + 23) = a2 & 0x40;
  *((_DWORD *)this + 15) = a2;
  *((_DWORD *)this + 22) = a2 & 4;
  *((_DWORD *)this + 26) = a2 & 0x10;
  if ( *((_DWORD *)this + 14)
    || (*((_DWORD *)this + 17) = 0,
        *((_DWORD *)this + 54) = GetCurrentThreadId(),
        SHCreateThread(CProgressDialog::s_ThreadProc, this, 0x1Cu, CProgressDialog::s_SyncThreadProc),
        *((_DWORD *)this + 14)) )
  {
    if ( (*((_BYTE *)this + 64) & 1) != 0
      && CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, *((LPUNKNOWN *)this + 7), &ppStm) >= 0 )
    {
      HIDWORD(v4) = ppStm;
      LODWORD(v4) = 0;
      if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 14), 0x8008u, v4, v5) )
        SafeReleaseMarshalInterface(&ppStm);
    }
    if ( !*((_DWORD *)this + 31) )
    {
      *((_DWORD *)this + 33) = 1;
      if ( (a2 & 0x30) != 0 && CProgressDialog::SetProgress64((CProgressDialog *)((char *)this + 4), 0LL, 1uLL) == 1 )
        PostMessageW(*((HWND *)this + 14), 0x8007u, 0LL, v5);
    }
  }
  return *((_DWORD *)this + 14) != 0 ? 0 : -2147024882;
}
