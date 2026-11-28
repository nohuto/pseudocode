/*
 * XREFs of ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@II@Z @ 0x1028DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z @ 0x102A1A33 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z.c)
 */

void *__stdcall CInputDialExperienceManager::AddCustomMenuItemWithKnownIcon(
        InputDialMenuStateModel **this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        HSTRING a5,
        unsigned int a6,
        unsigned int a7)
{
  void *v7; // esi
  int v8; // edx
  const unsigned __int16 *StringRawBuffer; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  HSTRING string[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  string[0] = 0;
  string[3] = 0;
  v7 = (void *)Microsoft::WRL::Wrappers::HString::Set(string, &a5);
  if ( (int)v7 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
    v7 = (void *)InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
                   this[65],
                   (HWND)a2,
                   a3,
                   a4,
                   StringRawBuffer,
                   a7,
                   a6);
    if ( (int)v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 409;
  }
  else
  {
    v8 = 407;
  }
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v7,
    v11,
    v12,
    v13);
LABEL_7:
  WindowsDeleteString(string[0]);
  return v7;
}
