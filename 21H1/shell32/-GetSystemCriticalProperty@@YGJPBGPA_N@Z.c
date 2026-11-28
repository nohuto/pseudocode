/*
 * XREFs of ?GetSystemCriticalProperty@@YGJPBGPA_N@Z @ 0x69B57068
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9 (-GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetBooleanDeviceProperty@@YGJPBGPBU_DEVPROPKEY@@0PA_N@Z @ 0x69B562E9 (-GetBooleanDeviceProperty@@YGJPBGPBU_DEVPROPKEY@@0PA_N@Z.c)
 */

void *__fastcall GetSystemCriticalProperty(const WCHAR *a1, const struct _DEVPROPKEY *a2)
{
  void *BooleanDeviceProperty; // eax
  void *v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-20h]
  unsigned int v6; // [esp+0h] [ebp-20h]
  bool *v7; // [esp+4h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-1Ch]
  DEVPROPKEY v9; // [esp+8h] [ebp-18h] BYREF

  LOBYTE(a2->fmtid.Data1) = 0;
  qmemcpy(&v9, &DEVPKEY_Storage_System_Critical, sizeof(v9));
  BooleanDeviceProperty = (void *)GetBooleanDeviceProperty(&v9, a1, L"DEVPKEY_Storage_System_Critical", a2, v5, v7);
  v3 = BooleanDeviceProperty;
  if ( (int)BooleanDeviceProperty >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    BooleanDeviceProperty,
    v6,
    v8,
    v9.fmtid.Data1);
  return v3;
}
