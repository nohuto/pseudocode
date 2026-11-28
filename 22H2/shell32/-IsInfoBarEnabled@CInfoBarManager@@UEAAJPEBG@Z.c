/*
 * XREFs of ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803F9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall CInfoBarManager::IsInfoBarEnabled(CInfoBarManager *this, const unsigned __int16 *a2)
{
  int BOOLWithREGSAM; // eax
  int v3; // ecx
  unsigned int v4; // edx
  int v6; // [rsp+50h] [rbp+18h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
                     a2,
                     0,
                     &v6);
  v3 = v6;
  v4 = 0;
  if ( BOOLWithREGSAM < 0 )
    v3 = 0;
  LOBYTE(v4) = v3 != 0;
  return v4;
}
