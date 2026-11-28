/*
 * XREFs of sub_180064F90 @ 0x180064F90
 * Callers:
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_1801ED110 @ 0x1801ED110 (sub_1801ED110.c)
 *     sub_1802204AC @ 0x1802204AC (sub_1802204AC.c)
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_18028380C @ 0x18028380C (sub_18028380C.c)
 *     sub_180286DD0 @ 0x180286DD0 (sub_180286DD0.c)
 *     sub_180286EC0 @ 0x180286EC0 (sub_180286EC0.c)
 *     sub_1802872D0 @ 0x1802872D0 (sub_1802872D0.c)
 *     sub_1802875A4 @ 0x1802875A4 (sub_1802875A4.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 *     sub_180288BD0 @ 0x180288BD0 (sub_180288BD0.c)
 *     sub_1802D5B30 @ 0x1802D5B30 (sub_1802D5B30.c)
 *     sub_1802F3AC8 @ 0x1802F3AC8 (sub_1802F3AC8.c)
 *     sub_1802F3B44 @ 0x1802F3B44 (sub_1802F3B44.c)
 *     sub_180321880 @ 0x180321880 (sub_180321880.c)
 *     sub_1803218D0 @ 0x1803218D0 (sub_1803218D0.c)
 *     sub_180340DB8 @ 0x180340DB8 (sub_180340DB8.c)
 *     sub_1803428A0 @ 0x1803428A0 (sub_1803428A0.c)
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18041CC90 @ 0x18041CC90 (sub_18041CC90.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 *     sub_1804DAC84 @ 0x1804DAC84 (sub_1804DAC84.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_180514AA0 @ 0x180514AA0 (sub_180514AA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180064F90(IUnknown *punk, HWND *phwnd)
{
  HRESULT Service; // ebx
  void *v5; // rcx
  IUnknown *punka; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *phwnd = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &stru_18061BF00, &stru_18061BF10, &ppvOut) >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, phwnd);
  }
  else
  {
    punka = 0LL;
    sub_18001757C((__int64 *)&punka);
    Service = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &iid, (void **)&punka);
    if ( Service >= 0 )
      Service = IUnknown_GetWindow(punka, phwnd);
    sub_18001757C((__int64 *)&punka);
  }
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Service;
}
