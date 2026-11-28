/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YGJPAUHWND__@@PAPAUIPerWindowNotificationQueue@@@Z @ 0x100ACC57
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??$Make@VCPerWindowNotificationQueue@@AAPAUHWND__@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPerWindowNotificationQueue@@@12@AAPAUHWND__@@@Z @ 0x100ACC89 (--$Make@VCPerWindowNotificationQueue@@AAPAUHWND__@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCPerWi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall CPerWindowNotificationQueue_CreateInstance(int a1, _DWORD *a2)
{
  _DWORD **v3; // esi
  int v4; // edi
  _DWORD **v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = a1;
  *a2 = 0;
  Microsoft::WRL::Details::Make<CPerWindowNotificationQueue,HWND__ * &>(&v6, &v7);
  v3 = v6;
  if ( !v6 )
    return -2147024882;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
         **v6,
         v6,
         &_GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577,
         a2);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  return v4;
}
