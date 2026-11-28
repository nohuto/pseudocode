/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@24@PAUHSTRING__@@@Z @ 0x1039B187
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z @ 0x10398197 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::SetNotificationIdentity(_DWORD **a1, HSTRING a2)
{
  void *NotificationIdentity; // esi
  int v5; // edx
  int v6; // esi
  HSTRING_HEADER *v7; // eax
  int v8; // esi
  HSTRING_HEADER *v9; // eax
  size_t v11; // [esp-4h] [ebp-14Ch]
  Windows::Internal::UI::WindowsTip *v12; // [esp-4h] [ebp-14Ch]
  HSTRING v13; // [esp+0h] [ebp-148h]
  unsigned __int16 *v14; // [esp+4h] [ebp-144h]
  unsigned int v15; // [esp+8h] [ebp-140h]
  int v16; // [esp+Ch] [ebp-13Ch] BYREF
  HSTRING_HEADER v17; // [esp+10h] [ebp-138h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-120h] BYREF
  WCHAR v19[64]; // [esp+40h] [ebp-108h] BYREF
  WCHAR sourceString[66]; // [esp+C0h] [ebp-88h] BYREF
  int retaddr; // [esp+14Ch] [ebp+4h]

  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  NotificationIdentity = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                                   **a1,
                                   a1,
                                   &_GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                                   &v16);
  if ( (int)NotificationIdentity >= 0 )
  {
    LODWORD(v11) = 128;
    memset(sourceString, 0, v11);
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                             (unsigned __int16 *)sourceString,
                             a2,
                             v12,
                             v13,
                             v14,
                             v15);
    if ( (int)NotificationIdentity >= 0 )
    {
      v6 = v16;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const unsigned __int16 *)sourceString);
      NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v6 + 32))(
                                       *(_DWORD *)(*(_DWORD *)v6 + 32),
                                       v6,
                                       v7[1].Reserved.Reserved1);
      if ( (int)NotificationIdentity >= 0 )
      {
        LODWORD(v11) = 128;
        memset(v19, 0, v11);
        NotificationIdentity = (void *)StringCchPrintfW((unsigned __int16 *)v19, 0x40u, L"%i%s", 1, sourceString);
        if ( (int)NotificationIdentity >= 0 )
        {
          v8 = v16;
          v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const unsigned __int16 *)v19);
          NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v8 + 24))(
                                           *(_DWORD *)(*(_DWORD *)v8 + 24),
                                           v8,
                                           v9[1].Reserved.Reserved1);
          if ( (int)NotificationIdentity >= 0 )
          {
            NotificationIdentity = 0;
            goto LABEL_13;
          }
          v5 = 1202;
        }
        else
        {
          v5 = 1201;
        }
      }
      else
      {
        v5 = 1197;
      }
    }
    else
    {
      v5 = 1196;
    }
  }
  else
  {
    v5 = 1193;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    NotificationIdentity,
    HIDWORD(v11),
    (const char *)v14,
    v15);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return NotificationIdentity;
}
