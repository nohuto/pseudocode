/*
 * XREFs of ?GetAccessibleObject@BadgeWindowController@@UAGJPAUHWND__@@PAPAUIRawElementProviderSimple@@@Z @ 0x1023D460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?BadgeWindowAcc_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x102405AA (-BadgeWindowAcc_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

void *__stdcall BadgeWindowController::GetAccessibleObject(
        BadgeWindowController *this,
        HWND a2,
        struct IRawElementProviderSimple **a3)
{
  HWND v3; // esi
  _DWORD **v4; // ecx
  void *Instance; // eax
  void *v6; // edi
  void *v8; // eax
  void *v9; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  void **v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (HWND)((char *)this + 228);
  *a3 = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 57);
  if ( !v4 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v3);
    Instance = (void *)BadgeWindowAcc_CreateInstance(v3, v10, v11);
    v6 = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        496,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        Instance,
        (unsigned int)v10,
        (const char *)v11,
        v12);
      return v6;
    }
    v4 = *(_DWORD ***)v3;
  }
  v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IRawElementProviderSimple **))**v4)(
                 **v4,
                 v4,
                 &_GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 a3);
  v9 = v8;
  if ( (int)v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      498,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v8,
      (unsigned int)v10,
      (const char *)v11,
      v12);
  return v9;
}
