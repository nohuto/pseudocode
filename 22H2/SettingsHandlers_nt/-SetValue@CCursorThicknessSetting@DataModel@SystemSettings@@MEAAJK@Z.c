/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180057850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801B89E0 (CoCreateInstanceAsSystem.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this,
        PVOID pvParam)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed int LastError; // eax
  signed int v12; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (unsigned int)pvParam;
  v4 = 0;
  if ( SystemParametersInfoW(0x2007u, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    v15 = 0LL;
    v7 = CoCreateInstanceAsSystem(v6, v5, &v15);
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v15 + 48LL))(
             v15,
             L"Accessibility",
             L"CaretWidth",
             v2,
             1);
      v8 = retaddr;
      if ( v7 >= 0 )
        goto LABEL_7;
      v9 = 466LL;
    }
    else
    {
      v9 = 459LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v7);
LABEL_7:
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_14;
  }
  LastError = GetLastError();
  v12 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v12 = LastError;
  if ( v12 >= 0 )
    v12 = -2147467259;
  v4 = v12;
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return v4;
}
