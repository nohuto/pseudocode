/*
 * XREFs of ??$Make@VCPerWindowNotificationQueue@@AAPAUHWND__@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPerWindowNotificationQueue@@@12@AAPAUHWND__@@@Z @ 0x100ACC89
 * Callers:
 *     ?CPerWindowNotificationQueue_CreateInstance@@YGJPAUHWND__@@PAPAUIPerWindowNotificationQueue@@@Z @ 0x100ACC57 (-CPerWindowNotificationQueue_CreateInstance@@YGJPAUHWND__@@PAPAUIPerWindowNotificationQueue@@@Z.c)
 * Callees:
 *     ??0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z @ 0x100ACCC4 (--0CPerWindowNotificationQueue@@QAE@PAUHWND__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

CPerWindowNotificationQueue **__fastcall Microsoft::WRL::Details::Make<CPerWindowNotificationQueue,HWND__ * &>(
        CPerWindowNotificationQueue **a1,
        HWND *a2)
{
  CPerWindowNotificationQueue *v4; // eax
  CPerWindowNotificationQueue *v5; // ebx

  *a1 = 0;
  v4 = (CPerWindowNotificationQueue *)operator new(0x44u, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = CPerWindowNotificationQueue::CPerWindowNotificationQueue(v4, *a2);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, CPerWindowNotificationQueue *))(*(_DWORD *)*a1 + 8))(
        *(_DWORD *)(*(_DWORD *)*a1 + 8),
        *a1);
    *a1 = v5;
  }
  return a1;
}
