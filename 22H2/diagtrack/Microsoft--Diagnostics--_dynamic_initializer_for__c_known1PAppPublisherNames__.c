/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames__ @ 0x180011310
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180149448 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x180149920 (atexit.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180153AC4 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 */

// Hidden C++ exception states: #wind=5
int Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames__()
{
  _BYTE v1[32]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v2[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v3[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+B0h] [rbp-38h] BYREF

  std::wstring::wstring(v1, L"github");
  std::wstring::wstring(v2, L"microsoft corporation");
  std::wstring::wstring(v3, L"microsoft");
  std::wstring::wstring(v4, L"8wekyb3d8bbwe");
  std::wstring::wstring(v5, L"cw5n1h2txyewy");
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((int)&dword_1803922B8);
  `eh vector destructor iterator'(v1, 0x20uLL, 5uLL, std::wstring::_Tidy_deallocate);
  return atexit(Microsoft::Diagnostics::_dynamic_atexit_destructor_for__c_known1PAppPublisherNames__);
}
