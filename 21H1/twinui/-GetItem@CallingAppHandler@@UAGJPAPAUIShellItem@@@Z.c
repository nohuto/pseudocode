/*
 * XREFs of ?GetItem@CallingAppHandler@@UAGJPAPAUIShellItem@@@Z @ 0x10285050
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureShellItem@CallingAppHandler@@AAEJXZ @ 0x10284CEA (-EnsureShellItem@CallingAppHandler@@AAEJXZ.c)
 */

void *__stdcall CallingAppHandler::GetItem(CallingAppHandler *this, struct IShellItem **a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  v2 = (void *)CallingAppHandler::EnsureShellItem((CallingAppHandler *)((char *)this - 8));
  if ( (int)v2 < 0 )
  {
    v3 = 129;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  v2 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 4))(
                 ***((_DWORD ***)this + 4),
                 *((_DWORD *)this + 4),
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 130;
    goto LABEL_5;
  }
  return v2;
}
