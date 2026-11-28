/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140027190
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024354 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140068FC4 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140069584 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006969C (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400699E0 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140069BFC (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140025780 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140027280 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v7; // rdx
  CMachine *v9; // rcx
  __int64 v10; // rdx
  LPCWSTR lpSubKey; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)a1 + 2);
  hKey = 0LL;
  lpSubKey = 0LL;
  v5 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v3 + 88), (unsigned __int16 **)&lpSubKey);
  if ( !v5 )
  {
    v5 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 1u, 0xF003Fu, 0LL, &hKey, 0LL);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
  }
  if ( v5 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 53LL;
LABEL_12:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v5);
    }
  }
  else
  {
    v7 = *((_QWORD *)a1 + 4);
    if ( !v7 || (v5 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v7 + 160))) == 0 )
    {
      *a2 = hKey;
      return v5;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 54LL;
      goto LABEL_12;
    }
  }
  return v5;
}
