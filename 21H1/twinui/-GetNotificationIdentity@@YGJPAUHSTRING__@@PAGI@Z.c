/*
 * XREFs of ?GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z @ 0x1039EFF0
 * Callers:
 *     ?SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z @ 0x1039F7C8 (-SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x103A13C3 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

void *__userpurge GetNotificationIdentity@<eax>(
        unsigned __int16 *a1@<edx>,
        HSTRING a2@<ecx>,
        HSTRING a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  BYTE *StringRawBuffer; // edi
  UINT32 StringLen; // eax
  void *v9; // esi
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-14h]
  const char *v13; // [esp+4h] [ebp-10h]
  int v14; // [esp+8h] [ebp-Ch]
  BYTE pbHash[4]; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(a2, 0);
  StringLen = WindowsGetStringLen(a2);
  v9 = (void *)HashData(StringRawBuffer, 2 * StringLen + 2, pbHash, 4u);
  if ( (int)v9 < 0 )
  {
    v10 = 785;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v9,
      v12,
      v13,
      v14);
    return v9;
  }
  v9 = (void *)StringCchPrintfW(a1, 0x40u, L"%I32x", *(_DWORD *)pbHash);
  if ( (int)v9 < 0 )
  {
    v10 = 789;
    goto LABEL_3;
  }
  return 0;
}
