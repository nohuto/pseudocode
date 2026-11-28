/*
 * XREFs of BindCtx_SetMode_1 @ 0x1032F47A
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall BindCtx_SetMode_1(LPBC *ppbc)
{
  HRESULT BindCtx; // esi
  LPBC v2; // eax
  _DWORD v4[4]; // [esp+Ch] [ebp-14h] BYREF

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    v2 = *ppbc;
    v4[0] = 16;
    v4[1] = 0;
    v4[2] = 18;
    v4[3] = 0;
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, _DWORD *))v2->SetBindOptions)(
                v2->SetBindOptions,
                v2,
                v4);
    if ( BindCtx < 0 )
      SafeRelease<IImageList2>((int *)ppbc);
  }
  return BindCtx;
}
