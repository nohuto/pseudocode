/*
 * XREFs of sub_180581B00 @ 0x180581B00
 * Callers:
 *     sub_180581920 @ 0x180581920 (sub_180581920.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805816B4 @ 0x1805816B4 (sub_1805816B4.c)
 */

void __fastcall sub_180581B00(DirectUI::Element *a1)
{
  const unsigned __int16 *v2; // rax
  const WCHAR *v3; // r15
  IUnknown *v4; // rcx
  DirectUI::Value *Value; // r14
  const WCHAR *String; // rdi
  DirectUI::Value *v7; // rsi
  const WCHAR *v8; // rbx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+6Fh] BYREF
  HWND v11; // [rsp+D0h] [rbp+77h] BYREF
  DirectUI::Value *v12; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = sub_1805816B4(a1, &v12);
  v3 = v2;
  if ( v2 && *v2 )
  {
    v4 = (IUnknown *)*((_QWORD *)a1 + 27);
    v11 = 0LL;
    if ( IUnknown_QueryService(v4, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D42B8, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    v7 = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805D4288, 2, 0LL);
    v8 = DirectUI::Value::GetString(v7);
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = v11;
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = 5;
    pExecInfo.lpFile = v3;
    pExecInfo.lpVerb = String;
    pExecInfo.lpParameters = v8;
    pExecInfo.fMask = 67109388;
    ShellExecuteExW(&pExecInfo);
    DirectUI::Value::Release(Value);
    DirectUI::Value::Release(v7);
  }
  DirectUI::Value::Release(v12);
}
