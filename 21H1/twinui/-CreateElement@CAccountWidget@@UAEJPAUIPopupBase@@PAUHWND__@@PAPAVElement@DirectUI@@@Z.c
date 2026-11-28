/*
 * XREFs of ?CreateElement@CAccountWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x10365ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2 (-Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@.c)
 */

int __thiscall CAccountWidget::CreateElement(
        CAccountWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  return AccountsSettingsButton::Create(
           *((_DWORD *)this + 3),
           *((_DWORD *)this + 6),
           (_DWORD *)this + 9,
           (_DWORD *)this + 11,
           (_DWORD *)this + 10,
           *((_DWORD *)this + 12),
           *((_DWORD *)this + 15),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 2),
           *((_DWORD *)this + 1),
           *((_DWORD *)this + 18),
           (int)a2,
           *((_DWORD *)this + 17),
           (int)this,
           (int)this,
           a4);
}
