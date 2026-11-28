/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18012DE70
 * Callers:
 *     DllMain @ 0x1800C1E18 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_1805BC8D8 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_1805BC8E0 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_1805BC8E8 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_1805BC8F0 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_1805BC8F8 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
