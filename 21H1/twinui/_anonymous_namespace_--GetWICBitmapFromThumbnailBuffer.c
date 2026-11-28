/*
 * XREFs of _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x102E1D9A
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ @ 0x102F4A4D (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x102E1D18 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

void *__fastcall anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(int *a1, int a2)
{
  void *ThumbnailImageInfo; // eax
  void *Instance; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h] BYREF
  LPVOID ppv[4]; // [esp+1Ch] [ebp-10h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v11 = 0;
  v10 = 0;
  v12 = 0;
  ThumbnailImageInfo = (void *)anonymous_namespace_::GetThumbnailImageInfo(a1, &v11, &v10, &v12);
  Instance = ThumbnailImageInfo;
  if ( (int)ThumbnailImageInfo >= 0 )
  {
    ppv[0] = 0;
    ppv[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    Instance = (void *)CoCreateInstance(
                         &CLSID_WICImagingFactory2,
                         0,
                         1u,
                         &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                         ppv);
    if ( (int)Instance >= 0 )
    {
      Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, int, GUID *, int, int, int, int))(*(_DWORD *)ppv[0] + 80))(
                           *(_DWORD *)(*(_DWORD *)ppv[0] + 80),
                           ppv[0],
                           v10,
                           v12,
                           &GUID_WICPixelFormat32bppBGRA,
                           4 * v10,
                           4 * v10 * v12,
                           v11,
                           a2);
      if ( (int)Instance >= 0 )
      {
        Instance = 0;
        goto LABEL_9;
      }
      v5 = 1485;
    }
    else
    {
      v5 = 1476;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      Instance,
      v7,
      v8,
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    return Instance;
  }
  wil::details::in1diag3::Return_Hr(
    1472,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ThumbnailImageInfo,
    v7,
    v8,
    v9);
  return Instance;
}
