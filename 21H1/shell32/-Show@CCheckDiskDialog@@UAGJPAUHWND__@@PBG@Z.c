/*
 * XREFs of ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840
 * Callers:
 *     <none>
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z @ 0x69A6836C (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AAEXXZ @ 0x69A6B420 (-_ClearTLS@CCheckDiskDialog@@AAEXXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AAEHXZ @ 0x69A6B576 (-_EnterExclusive@CCheckDiskDialog@@AAEHXZ.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AAEJXZ @ 0x69A6C2D9 (-_SetThisInTLS@CCheckDiskDialog@@AAEJXZ.c)
 *     _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C (_SHFusionTaskDialogIndirect@16.c)
 */

HRESULT __stdcall CCheckDiskDialog::Show(CCheckDiskDialog *this, HWND a2, const unsigned __int16 *psz)
{
  int v3; // ebx
  HRESULT v4; // edi
  DWORD v5; // ecx
  CCheckDiskDialog *v6; // ecx
  int v7; // eax
  UINT v9; // [esp+0h] [ebp-2D8h]
  UINT v10; // [esp+4h] [ebp-2D4h]
  int v11; // [esp+10h] [ebp-2C8h] BYREF
  int v12; // [esp+14h] [ebp-2C4h] BYREF
  WCHAR pszPath[6]; // [esp+18h] [ebp-2C0h] BYREF
  _BYTE v14[688]; // [esp+24h] [ebp-2B4h] BYREF

  v3 = 0;
  v4 = SHStrDupW(psz, (LPWSTR *)this + 4);
  *((_DWORD *)this + 3) = a2;
  SetProcessDPIAware();
  if ( v4 < 0 )
    return -2147023673;
  if ( CCheckDiskDialog::_EnterExclusive(this) )
  {
    v11 = 0;
    v12 = 0;
    if ( (unsigned int)SHGetFileInfoW(pszPath, v5, (SHFILEINFOW *)0x210, v9, v10) )
    {
      v3 = ShellConstructMessageStringW((int)g_hinst, 28841, v14);
      *((_DWORD *)this + 23) = v3;
    }
    v4 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 96));
    *((_DWORD *)this + 29) = v3;
    *((_DWORD *)this + 25) = a2;
    CCheckDiskDialog::_SetThisInTLS(this);
    if ( v4 >= 0 )
    {
      do
      {
        v7 = SHFusionTaskDialogIndirect((char *)this + 96, &v11, &v12, v6);
        v4 = v7;
        if ( v7 < 0 || v11 == 2 )
          *((_DWORD *)this + 7) = 0;
        if ( v7 < 0 )
          break;
        v4 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 96));
        *((_DWORD *)this + 29) = v3;
        *((_DWORD *)this + 25) = a2;
        if ( v4 < 0 )
          break;
      }
      while ( v4 != 1 && !*((_DWORD *)this + 15) && v11 != 2 );
    }
    CCheckDiskDialog::_ClearTLS(v6);
  }
  ReleaseMutex(*((HANDLE *)this + 6));
  return v4;
}
