/*
 * XREFs of ?Close@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244190
 * Callers:
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CMiracastBannerExperienceManager::Close(CMiracastBannerExperienceManager *this)
{
  _DWORD *v1; // eax
  _BYTE v3[36]; // [esp+8h] [ebp-2Ch] BYREF

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&word_100543B6,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 4);
  return 0;
}
