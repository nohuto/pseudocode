/*
 * XREFs of ?OnGetObject@BadgeWindow@@AAEJIJPA_N@Z @ 0x1023B3E8
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall BadgeWindow::OnGetObject(BadgeWindow *this, unsigned int wParam, int wParam_4, bool *a4)
{
  int v5; // ebx
  int v6; // esi
  void *v7; // eax
  LPARAM v9; // [esp-4h] [ebp-28h]
  IRawElementProviderSimple *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  LPARAM lParam; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v5 = 0;
  *a4 = 0;
  if ( wParam_4 == -25 )
  {
    LODWORD(lParam) = 0;
    v13 = 0;
    v6 = *((_DWORD *)this + 5);
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&lParam);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, LPARAM *))(*(_DWORD *)v6 + 32))(
                     *(_DWORD *)(*(_DWORD *)v6 + 32),
                     v6,
                     *((_DWORD *)this + 4),
                     &lParam);
      if ( (int)v7 >= 0 )
      {
        LODWORD(v9) = lParam;
        v5 = UiaReturnRawElementProvider((HWND)*((_DWORD *)this + 4), wParam | 0xFFFFFFE700000000uLL, v9, v10);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          v7,
          HIDWORD(v9),
          (const char *)v10,
          v11);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&lParam);
  }
  return v5;
}
