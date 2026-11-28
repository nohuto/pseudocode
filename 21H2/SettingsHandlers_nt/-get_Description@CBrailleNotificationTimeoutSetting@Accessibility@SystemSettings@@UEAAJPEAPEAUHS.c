/*
 * XREFs of ?get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002FC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::get_Description(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        HSTRING *a2)
{
  HSTRING v2; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = WindowsCreateString(L"SystemSettings_Accessibility_Braille_NotificationTimeoutDescription", 0x43u, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = 0;
    *a2 = string;
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    v2 = string;
  }
  WindowsDeleteString(v2);
  return v5;
}
