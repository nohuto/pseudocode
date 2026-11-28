/*
 * XREFs of ?GetPosition@CompactOverlayPositioner@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x101EBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@@Z @ 0x101B007C (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@De.c)
 */

void *__stdcall CompactOverlayPositioner::GetPosition(
        CompactOverlayPositioner *this,
        HWND hWnd,
        const struct _GUID *a3,
        void **a4)
{
  void *v5; // esi
  int v6; // edx
  void *v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  const char *v9; // [esp+8h] [ebp-2Ch]
  _DWORD **v10; // [esp+10h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+14h] [ebp-20h] BYREF
  int v12; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a4 = 0;
  if ( !GetWindowRect(hWnd, &Rect) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                     v7,
                     (unsigned int)v8,
                     v9);
  v10 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                 &v10,
                 &Rect);
  if ( (int)v5 < 0 )
  {
    v6 = 591;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v5,
      (unsigned int)v7,
      v8,
      (int)v9);
    goto LABEL_8;
  }
  v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v10)(**v10, v10, a3, a4);
  if ( (int)v5 < 0 )
  {
    v6 = 592;
    goto LABEL_7;
  }
LABEL_8:
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v5;
}
