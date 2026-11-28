/*
 * XREFs of ?ShowSecurityZoneDialog@@YGJKKPBGPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@PAH@Z @ 0x69AD6487
 * Callers:
 *     ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D (-_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSecurityZoneChecker@@YGJPAPAUISecurityZoneChecker@@0@Z @ 0x69A4D250 (-_GetSecurityZoneChecker@@YGJPAPAUISecurityZoneChecker@@0@Z.c)
 */

void *__stdcall ShowSecurityZoneDialog(
        unsigned int a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        HWND a4,
        struct IUnknown *a5,
        struct ISecurityZoneChecker **a6,
        int *a7)
{
  int v7; // ecx
  void *SecurityZoneChecker; // esi
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  void *v13[5]; // [esp+10h] [ebp-14h] BYREF

  v13[0] = 0;
  v13[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  SecurityZoneChecker = _GetSecurityZoneChecker(v7, v13);
  if ( (int)SecurityZoneChecker >= 0
    && (SecurityZoneChecker = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, unsigned int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v13[0] + 16))(
                                        *(_DWORD *)(*(_DWORD *)v13[0] + 16),
                                        v13[0],
                                        6150,
                                        3,
                                        a1,
                                        a2,
                                        0,
                                        0),
        (int)SecurityZoneChecker >= 0) )
  {
    SecurityZoneChecker = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
      SecurityZoneChecker,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  return SecurityZoneChecker;
}
