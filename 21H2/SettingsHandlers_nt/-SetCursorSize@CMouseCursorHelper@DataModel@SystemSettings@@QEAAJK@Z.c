/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x180060A48
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180062940 (-SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006072C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180061180 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        int a2)
{
  int v2; // ebx
  const WCHAR *v3; // r14
  LPCWCH *v4; // rdi
  int v5; // ebp
  unsigned __int64 v6; // rsi
  SystemSettings::DataModel::CMouseCursorHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  const char *v11; // r9
  int v12; // eax
  signed int v13; // ecx
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v2 = dword_18033F170;
  dword_18033F170 = a2;
  v3 = L"Custom";
  if ( a2 == 1 )
    v3 = L"Regular";
  v4 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  v5 = 0;
  v6 = 0LL;
  while ( CompareStringOrdinal(v4[1], -1, *(LPCWCH *)(qword_18033F168 + 8), -1, 1) != 2
       || CompareStringOrdinal(*v4, -1, v3, -1, 1) != 2 )
  {
    ++v5;
    v6 += 24LL;
    v4 += 3;
    if ( v6 >= 0x138 )
      goto LABEL_11;
  }
  v8 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
         v7,
         (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v16 = v5;
  _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", 4u, (BYTE *)&v16, 4u);
LABEL_11:
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((unsigned int)(32 * dword_18033F170 - 32) >> 1) + 32), 1u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC1,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v11);
  v16 = dword_18033F170;
  v12 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", 4u, (BYTE *)&v16, 4u);
  v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 <= 0 )
    v13 = v12;
  if ( v13 < 0 )
  {
    dword_18033F170 = v2;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((unsigned int)(32 * v2 - 32) >> 1) + 32), 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v14);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18033F178 + 208LL))(qword_18033F178);
  return 0LL;
}
