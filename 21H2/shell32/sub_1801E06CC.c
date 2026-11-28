/*
 * XREFs of sub_1801E06CC @ 0x1801E06CC
 * Callers:
 *     sub_1801DCF00 @ 0x1801DCF00 (sub_1801DCF00.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801E0948 @ 0x1801E0948 (sub_1801E0948.c)
 *     sub_1801FEC8C @ 0x1801FEC8C (sub_1801FEC8C.c)
 *     sub_1801FF5CC @ 0x1801FF5CC (sub_1801FF5CC.c)
 *     sub_1801FF9C0 @ 0x1801FF9C0 (sub_1801FF9C0.c)
 *     sub_1801FF9F4 @ 0x1801FF9F4 (sub_1801FF9F4.c)
 *     sub_1801FFA90 @ 0x1801FFA90 (sub_1801FFA90.c)
 *     sub_1801FFB44 @ 0x1801FFB44 (sub_1801FFB44.c)
 *     sub_1801FFD18 @ 0x1801FFD18 (sub_1801FFD18.c)
 *     sub_180200BA0 @ 0x180200BA0 (sub_180200BA0.c)
 *     sub_180200C48 @ 0x180200C48 (sub_180200C48.c)
 *     sub_180200CB4 @ 0x180200CB4 (sub_180200CB4.c)
 *     sub_180200CE8 @ 0x180200CE8 (sub_180200CE8.c)
 *     sub_180200D1C @ 0x180200D1C (sub_180200D1C.c)
 *     sub_180200E60 @ 0x180200E60 (sub_180200E60.c)
 *     sub_1802014C4 @ 0x1802014C4 (sub_1802014C4.c)
 *     sub_180201CD8 @ 0x180201CD8 (sub_180201CD8.c)
 *     sub_180201FFC @ 0x180201FFC (sub_180201FFC.c)
 *     sub_180202670 @ 0x180202670 (sub_180202670.c)
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 *     sub_180202E78 @ 0x180202E78 (sub_180202E78.c)
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 *     sub_1802034C4 @ 0x1802034C4 (sub_1802034C4.c)
 *     sub_180204378 @ 0x180204378 (sub_180204378.c)
 *     sub_180204814 @ 0x180204814 (sub_180204814.c)
 *     sub_180204DFC @ 0x180204DFC (sub_180204DFC.c)
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     sub_1801DCE20 @ 0x1801DCE20 (sub_1801DCE20.c)
 */

void __fastcall __noreturn sub_1801E06CC(unsigned int a1)
{
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF

  switch ( a1 )
  {
    case 0x8007000E:
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &off_1805C71A0;
      throw (std::bad_alloc *)pExceptionObject;
    case 0x80070005:
      sub_1801DCE20((__int64)pExceptionObject, 0x80070005);
      throw (winrt::hresult_access_denied *)pExceptionObject;
    case 0x8001010E:
      sub_1801DCE20((__int64)pExceptionObject, 0x8001010E);
      throw (winrt::hresult_wrong_thread *)pExceptionObject;
    case 0x80004001:
      sub_1801DCE20((__int64)pExceptionObject, 0x80004001);
      throw (winrt::hresult_not_implemented *)pExceptionObject;
    case 0x80070057:
      sub_1801DCE20((__int64)pExceptionObject, 0x80070057);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    case 0x8000000B:
      sub_1801DCE20((__int64)pExceptionObject, 0x8000000B);
      throw (winrt::hresult_out_of_bounds *)pExceptionObject;
    case 0x80004002:
      sub_1801DCE20((__int64)pExceptionObject, 0x80004002);
      throw (winrt::hresult_no_interface *)pExceptionObject;
    case 0x80040111:
      sub_1801DCE20((__int64)pExceptionObject, 0x80040111);
      throw (winrt::hresult_class_not_available *)pExceptionObject;
    case 0x8000000C:
      sub_1801DCE20((__int64)pExceptionObject, 0x8000000C);
      throw (winrt::hresult_changed_state *)pExceptionObject;
    case 0x8000000E:
      sub_1801DCE20((__int64)pExceptionObject, 0x8000000E);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    case 0x8000000D:
      sub_1801DCE20((__int64)pExceptionObject, 0x8000000D);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    case 0x80000018:
      sub_1801DCE20((__int64)pExceptionObject, 0x80000018);
      throw (winrt::hresult_illegal_delegate_assignment *)pExceptionObject;
    case 0x800704C7:
      sub_1801DCE20((__int64)pExceptionObject, 0x800704C7);
      throw (winrt::hresult_canceled *)pExceptionObject;
  }
  sub_1801DCE20((__int64)pExceptionObject, a1);
  throw (winrt::hresult_error *)pExceptionObject;
}
