/*
 * XREFs of ?s_PTPComponentEnabled@TouchpadGestureComponent@@CG_NXZ @ 0x100EAFDB
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60 (-PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall TouchpadGestureComponent::s_PTPComponentEnabled()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_10033E30,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) != 0
    || *(_DWORD *)v3 )
  {
    return 1;
  }
  return v0;
}
