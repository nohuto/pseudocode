/*
 * XREFs of ??$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z @ 0x1039627A
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@444@Z @ 0x103963E5 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPr.c)
 */

char __fastcall SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  struct SoftLandingLogging *v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  int v11; // [esp+8h] [ebp-14h] BYREF
  int v12; // [esp+Ch] [ebp-10h] BYREF
  int v13; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h] BYREF
  int v15; // [esp+18h] [ebp-4h] BYREF

  v7 = SoftLandingLogging::Instance();
  v8 = (_QWORD *)*((_DWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x200000000000LL);
    if ( (_BYTE)v7 )
    {
      v15 = *a5;
      v14 = *a4;
      v13 = *a3;
      v12 = *a2;
      v11 = *a1;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v9,
                     (int)&word_10070536,
                     v9,
                     v9,
                     (int)&v11,
                     (int)&v12,
                     (int)&v13,
                     (int)&v14,
                     (int)&v15);
    }
  }
  return (char)v7;
}
