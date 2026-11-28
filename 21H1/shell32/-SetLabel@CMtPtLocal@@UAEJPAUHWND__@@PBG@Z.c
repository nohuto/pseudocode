/*
 * XREFs of ?SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AAEJXZ @ 0x69B58F13 (-_ShowElevationDialog@CMtPtLocal@@AAEJXZ.c)
 */

HRESULT __thiscall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND hWnd, const unsigned __int16 *lpVolumeName)
{
  HRESULT v3; // edi
  const WCHAR *v4; // eax
  int v5; // edx
  DWORD LastError; // eax
  CMtPtLocal *v7; // ecx
  HINSTANCE v8; // eax
  int (__thiscall *v9)(_DWORD, unsigned int, int, const unsigned __int16 *); // edi
  int v10; // eax
  HINSTANCE v11; // eax
  int v13; // [esp-Ch] [ebp-3Ch]
  const struct _GUID *v14; // [esp+0h] [ebp-30h]
  void **v15; // [esp+4h] [ebp-2Ch]
  HMODULE hLibModule; // [esp+18h] [ebp-18h] BYREF
  struct _GUID v18; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  v3 = -2147467259;
  v4 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  if ( SetVolumeLabelW(v4, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (LPCVOID)(v5 + 32), (LPCVOID)(v5 + 32));
    return 0;
  }
  hLibModule = 0;
  v19 = 0;
  LastError = GetLastError();
  if ( LastError )
  {
    switch ( LastError )
    {
      case 5u:
        v3 = CMtPtLocal::_ShowElevationDialog(v7);
        if ( !v3 )
        {
          v3 = CoCreateInstanceAsAdmin(
                 &CLSID_MountPointRename,
                 (va_list)hWnd,
                 &_GUID_92f8d886_ab61_4113_bd4f_2e894397386f,
                 &v18,
                 v14,
                 v15);
          if ( v3 >= 0 )
          {
            v9 = *(int (__thiscall **)(_DWORD, unsigned int, int, const unsigned __int16 *))(*(_DWORD *)v18.Data1 + 12);
            v10 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
            v3 = v9(v9, v18.Data1, v10, lpVolumeName);
            if ( v3 == -2147024891 )
            {
              v11 = Shell32Instance::get(&hLibModule);
              _ShellMessageBoxW(v11, hWnd, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
              v3 = 1;
            }
            (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v18.Data1 + 8))(
              *(_DWORD *)(*(_DWORD *)v18.Data1 + 8),
              v18.Data1);
          }
        }
        goto LABEL_21;
      case 0x13u:
        v13 = 28685;
        break;
      case 0x9Au:
        v13 = 4241;
        goto LABEL_13;
      case 0x3EDu:
        v13 = 4243;
        break;
      default:
        v13 = 28689;
LABEL_13:
        v8 = Shell32Instance::get(&hLibModule);
        _ShellMessageBoxW(v8, hWnd, (LPCWSTR)v13, (LPCWSTR)0x1092, 0x10010u);
        goto LABEL_21;
    }
    v3 = 1;
    goto LABEL_13;
  }
LABEL_21:
  v19 = 1;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v3;
}
