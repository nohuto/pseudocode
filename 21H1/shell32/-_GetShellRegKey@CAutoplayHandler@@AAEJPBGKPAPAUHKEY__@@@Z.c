/*
 * XREFs of ?_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z @ 0x69B52B59
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 */

unsigned int __thiscall CAutoplayHandler::_GetShellRegKey(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        PHKEY phkResult)
{
  unsigned int v5; // edi
  int v6; // eax
  CMountPoint *v7; // ebx
  HKEY v8; // eax
  LSTATUS v9; // eax
  CMountPoint *v11; // [esp+8h] [ebp-4h] BYREF

  *phkResult = 0;
  v5 = -2147024809;
  if ( CMountPoint::GetMountPoint((int)a2, (CVolume *)1, &v11) >= 0 )
  {
    v6 = StrCmpICW(this[2], L"MSAutoRun");
    v7 = v11;
    if ( v6 )
    {
      v9 = RegOpenKeyExW(HKEY_CLASSES_ROOT, this[6], 0, 0x20019u, phkResult);
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      v8 = (HKEY)(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v11 + 112))(v11);
      *phkResult = v8;
      v5 = v8 != 0 ? 0 : -2147024809;
    }
    CMountPoint::Release(v7);
  }
  return v5;
}
