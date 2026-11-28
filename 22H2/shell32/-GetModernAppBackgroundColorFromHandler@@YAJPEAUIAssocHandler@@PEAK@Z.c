/*
 * XREFs of ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1805399E4
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802838A4 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180204888 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x180539930 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall GetModernAppBackgroundColorFromHandler(struct IAssocHandler *a1, unsigned int *a2)
{
  int BackgroundColorForAppUserModelId; // ebx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  BackgroundColorForAppUserModelId = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                                       a1,
                                       &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
                                       &v7);
  if ( BackgroundColorForAppUserModelId >= 0 )
  {
    lpString1 = 0LL;
    v5 = v7;
    CoTaskMemFree(0LL);
    BackgroundColorForAppUserModelId = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v5 + 32LL))(
                                         v5,
                                         &lpString1);
    if ( BackgroundColorForAppUserModelId >= 0 )
      BackgroundColorForAppUserModelId = GetBackgroundColorForAppUserModelId(lpString1, a2);
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpString1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return (unsigned int)BackgroundColorForAppUserModelId;
}
