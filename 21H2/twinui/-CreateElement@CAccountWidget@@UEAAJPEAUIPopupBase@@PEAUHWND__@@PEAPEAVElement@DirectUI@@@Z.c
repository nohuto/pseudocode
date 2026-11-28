/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180374590
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18036E000 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 */

__int64 __fastcall CAccountWidget::CreateElement(
        CAccountWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // [rsp+58h] [rbp-40h]
  __int64 v8; // [rsp+60h] [rbp-38h]
  __int128 v10; // [rsp+70h] [rbp-28h] BYREF
  char *v11; // [rsp+80h] [rbp-18h]

  v4 = *((_QWORD *)this + 1);
  v5 = *((_QWORD *)this + 12);
  *(_QWORD *)&v10 = (char *)this + 72;
  *((_QWORD *)&v10 + 1) = (char *)this + 88;
  v11 = (char *)this + 80;
  return AccountsSettingsButton::Create(
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 6),
           &v10,
           v5,
           *((_DWORD *)this + 30),
           *((_DWORD *)this + 31),
           *((_DWORD *)this + 4),
           v4,
           *((_DWORD *)this + 34),
           (__int64)a2,
           *((_QWORD *)this + 16),
           v7,
           v8,
           (__int64 *)a4);
}
