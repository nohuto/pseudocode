/*
 * XREFs of ?_Execute@CNavigateButton@@AAEXXZ @ 0x69CF1981
 * Callers:
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CNavigateButton::_Execute(IUnknown **this)
{
  const unsigned __int16 *String; // eax
  const WCHAR *v3; // edi
  DirectUI::Value *v4; // ebx
  const WCHAR *v5; // esi
  size_t v6; // [esp-4h] [ebp-60h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-50h] BYREF
  DirectUI::Value *Value; // [esp+48h] [ebp-14h]
  DirectUI::Value *v9; // [esp+4Ch] [ebp-10h]
  const WCHAR *v10; // [esp+50h] [ebp-Ch]
  unsigned int v11; // [esp+54h] [ebp-8h] BYREF
  void *ppvOut; // [esp+58h] [ebp-4h] BYREF

  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_6980BDC8,
            2,
            0);
  String = DirectUI::Value::GetString(Value);
  v10 = String;
  if ( String && *String )
  {
    v11 = 0;
    if ( IUnknown_QueryService(
           this[35],
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
        ppvOut,
        &v11);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    v9 = DirectUI::Element::GetValue(
           (DirectUI::Element *)this,
           (const struct DirectUI::PropertyInfo *)&off_6980BDAC,
           2,
           0);
    v3 = DirectUI::Value::GetString(v9);
    v4 = DirectUI::Element::GetValue(
           (DirectUI::Element *)this,
           (const struct DirectUI::PropertyInfo *)&off_6980BD90,
           2,
           0);
    LODWORD(v6) = 60;
    v5 = DirectUI::Value::GetString(v4);
    memset(&pExecInfo, 0, v6);
    pExecInfo.lpFile = v10;
    pExecInfo.cbSize = 60;
    pExecInfo.hwnd = (HWND)v11;
    pExecInfo.nShow = 5;
    pExecInfo.lpVerb = v3;
    pExecInfo.lpParameters = v5;
    pExecInfo.fMask = 67109388;
    ShellExecuteExW(&pExecInfo);
    DirectUI::Value::Release(v9);
    DirectUI::Value::Release(v4);
  }
  DirectUI::Value::Release(Value);
}
