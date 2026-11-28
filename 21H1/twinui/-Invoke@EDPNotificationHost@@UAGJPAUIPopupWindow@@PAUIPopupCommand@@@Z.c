/*
 * XREFs of ?Invoke@EDPNotificationHost@@UAGJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x10355C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall EDPNotificationHost::Invoke(
        EDPNotificationHost *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a3 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IPopupCommand *, const char **))(*(_DWORD *)a3 + 16))(
                   *(_DWORD *)(*(_DWORD *)a3 + 16),
                   a3,
                   &v7);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        413,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v3,
        v6,
        v7,
        savedregs);
      return v4;
    }
    *((_DWORD *)this + 6) = v7;
    PostQuitMessage(0);
  }
  return 0;
}
