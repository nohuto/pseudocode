/*
 * XREFs of ?HandleDialogInput@StorePopup@@YGJIPBG@Z @ 0x103A9F49
 * Callers:
 *     ?ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z @ 0x103AA48D (-ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z @ 0x103AA55C (-ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LaunchStore@StorePopup@@YGJPBG@Z @ 0x103A9F9D (-LaunchStore@StorePopup@@YGJPBG@Z.c)
 */

void *__thiscall StorePopup::HandleDialogInput(char *ecx0)
{
  char *v1; // ecx
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  StorePopup *v6; // [esp+0h] [ebp-8h]
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]
  const char *v10; // [esp+4h] [ebp-4h]
  const char *v11; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = ecx0 - 13426;
  if ( v1 )
  {
    if ( v1 == (char *)1 )
    {
      v2 = (void *)StorePopup::LaunchStore(v6, v9);
      v3 = v2;
      if ( (int)v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          127,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          v2,
          v7,
          v10,
          savedregs);
        return v3;
      }
    }
  }
  else
  {
    v5 = (void *)StorePopup::LaunchStore(v6, v9);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        130,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
        v5,
        v8,
        v11,
        savedregs);
      return v3;
    }
  }
  return 0;
}
