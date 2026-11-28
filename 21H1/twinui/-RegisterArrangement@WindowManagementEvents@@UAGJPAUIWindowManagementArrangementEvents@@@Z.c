/*
 * XREFs of ?RegisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z @ 0x100F4390
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0 (-PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

int __stdcall WindowManagementEvents::RegisterArrangement(
        WindowManagementEvents *this,
        struct IWindowManagementArrangementEvents *a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 6) )
  {
    wil::details::in1diag3::Return_Hr(
      166,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (void *)0x80004005,
      v3,
      v4,
      savedregs);
    return -2147467259;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(a2);
    return 0;
  }
}
