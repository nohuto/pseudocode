/*
 * XREFs of ?GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z @ 0x101EBE5C
 * Callers:
 *     ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D (-GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED294 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CompactOverlayPositioner::GetRectFromView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagRECT *a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  int v9[3]; // [esp+20h] [ebp-10h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v9[0] = 0;
  a3->left = 0;
  a3->top = 0;
  a3->right = 0;
  a3->bottom = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, GUID *, int *))(*(_DWORD *)a2 + 52))(
                 *(_DWORD *)(*(_DWORD *)a2 + 52),
                 a2,
                 &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                 v9);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, struct tagRECT *))(*(_DWORD *)v9[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v9[0] + 12),
                   v9[0],
                   a3);
    if ( (int)v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1170;
  }
  else
  {
    v4 = 1169;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v3,
    v6,
    v7,
    v8);
LABEL_7:
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  return v3;
}
