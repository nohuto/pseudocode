/*
 * XREFs of ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z @ 0x10398197
 * Callers:
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@24@PAUHSTRING__@@@Z @ 0x1039B187 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x1039D609 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::GetNotificationIdentity@<eax>(
        unsigned __int16 *a1@<edx>,
        HSTRING a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        HSTRING a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  BYTE *StringRawBuffer; // eax
  void *v9; // esi
  int v10; // edx
  DWORD v12; // [esp-Ch] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-Ch]
  const char *v14; // [esp+4h] [ebp-8h]
  BYTE pbHash[4]; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v12 = 2 * WindowsGetStringLen(a2) + 2;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(a2, 0);
  v9 = (void *)HashData(StringRawBuffer, v12, pbHash, 4u);
  if ( (int)v9 < 0 )
  {
    v10 = 1181;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v9,
      v13,
      v14,
      *(int *)pbHash);
    return v9;
  }
  v9 = (void *)StringCchPrintfW(a1, 0x40u, L"%I32x", *(_DWORD *)pbHash);
  if ( (int)v9 < 0 )
  {
    v10 = 1185;
    goto LABEL_3;
  }
  return 0;
}
