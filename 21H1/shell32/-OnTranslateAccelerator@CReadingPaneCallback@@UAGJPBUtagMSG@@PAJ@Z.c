/*
 * XREFs of ?OnTranslateAccelerator@CReadingPaneCallback@@UAGJPBUtagMSG@@PAJ@Z @ 0x69BEF350
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CReadingPaneCallback::OnTranslateAccelerator(
        CReadingPaneCallback *this,
        const struct tagMSG *a2,
        int *a3)
{
  LPARAM v4; // [esp+0h] [ebp-14h]
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 1;
  if ( IsVK_TABCycler((int)a2) && (a2->message == 256 || a2->message == 257) )
  {
    PostMessageW(*((HWND *)this + 4), a2->message, a2->wParam, v4);
    *a3 = 0;
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this + 2),
              (const GUID *const)&SID_STopLevelBrowser,
              &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
              &ppvOut) >= 0 )
  {
    *a3 = (*(int (__thiscall **)(_DWORD, void *, const struct tagMSG *))(*(_DWORD *)ppvOut + 20))(
            *(_DWORD *)(*(_DWORD *)ppvOut + 20),
            ppvOut,
            a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
