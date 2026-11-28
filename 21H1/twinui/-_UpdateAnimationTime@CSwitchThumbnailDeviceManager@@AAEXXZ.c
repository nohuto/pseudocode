/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AAEXXZ @ 0x1022B5B1
 * Callers:
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ @ 0x100E2580 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  int v2; // edx
  double v3; // st7
  int v4; // eax
  _QWORD v5[5]; // [esp+28h] [ebp-2Ch] BYREF

  v2 = *((_DWORD *)this + 14);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 18) )
    {
      memset(v5, 0, sizeof(v5));
      (*(void (__thiscall **)(_DWORD, int, _QWORD *))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2, v5);
      v3 = (double)v5[4] / (double)v5[3];
      v4 = *((_DWORD *)this + 18);
      *((double *)this + 16) = v3;
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v4 + 36))(
        *(_DWORD *)(*(_DWORD *)v4 + 36),
        v4,
        LODWORD(v3),
        HIDWORD(*(unsigned __int64 *)&v3),
        0);
    }
  }
}
