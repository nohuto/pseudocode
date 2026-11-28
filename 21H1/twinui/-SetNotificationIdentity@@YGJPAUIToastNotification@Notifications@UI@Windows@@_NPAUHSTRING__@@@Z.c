/*
 * XREFs of ?SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z @ 0x1039F7C8
 * Callers:
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z @ 0x1039EFF0 (-GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z.c)
 */

void *__userpurge SetNotificationIdentity@<eax>(
        unsigned __int8 a1@<dl>,
        _DWORD **a2@<ecx>,
        struct Windows::UI::Notifications::IToastNotification *a3,
        bool a4,
        HSTRING a5)
{
  void *NotificationIdentity; // esi
  int v7; // edx
  int v8; // esi
  int v9; // esi
  size_t v11; // [esp-4h] [ebp-158h]
  HSTRING v12; // [esp-4h] [ebp-158h]
  unsigned __int16 *v13; // [esp+0h] [ebp-154h]
  const char *v14; // [esp+4h] [ebp-150h]
  int v15; // [esp+8h] [ebp-14Ch]
  int v16; // [esp+10h] [ebp-144h] BYREF
  unsigned __int8 v17; // [esp+17h] [ebp-13Dh]
  HSTRING v18; // [esp+18h] [ebp-13Ch] BYREF
  HSTRING string; // [esp+30h] [ebp-124h] BYREF
  WCHAR v20[64]; // [esp+48h] [ebp-10Ch] BYREF
  WCHAR sourceString[66]; // [esp+C8h] [ebp-8Ch] BYREF
  int retaddr; // [esp+158h] [ebp+4h]

  v16 = 0;
  v17 = a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  NotificationIdentity = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                                   **a2,
                                   a2,
                                   &_GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                                   &v16);
  if ( (int)NotificationIdentity >= 0 )
  {
    LODWORD(v11) = 128;
    memset(sourceString, 0, v11);
    NotificationIdentity = GetNotificationIdentity(
                             (unsigned __int16 *)sourceString,
                             (HSTRING)a3,
                             v12,
                             v13,
                             (unsigned int)v14);
    if ( (int)NotificationIdentity >= 0 )
    {
      v8 = v16;
      Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
      NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v8 + 32))(
                                       *(_DWORD *)(*(_DWORD *)v8 + 32),
                                       v8,
                                       string);
      if ( (int)NotificationIdentity >= 0 )
      {
        LODWORD(v11) = 128;
        memset(v20, 0, v11);
        NotificationIdentity = (void *)StringCchPrintfW((unsigned __int16 *)v20, 0x40u, L"%i%s", v17 ^ 1, sourceString);
        if ( (int)NotificationIdentity >= 0 )
        {
          v9 = v16;
          Windows::Internal::StringReference::_ConstructorHelper(&v18, v20);
          NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v9 + 24))(
                                           *(_DWORD *)(*(_DWORD *)v9 + 24),
                                           v9,
                                           v18);
          if ( (int)NotificationIdentity >= 0 )
          {
            NotificationIdentity = 0;
            goto LABEL_13;
          }
          v7 = 806;
        }
        else
        {
          v7 = 805;
        }
      }
      else
      {
        v7 = 801;
      }
    }
    else
    {
      v7 = 800;
    }
  }
  else
  {
    v7 = 797;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    NotificationIdentity,
    HIDWORD(v11),
    v14,
    v15);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return NotificationIdentity;
}
