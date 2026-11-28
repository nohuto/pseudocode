/*
 * XREFs of ?IsInfoBarEnabled@CInfoBarManager@@UAGJPBG@Z @ 0x69BC4F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

BOOL __stdcall CInfoBarManager::IsInfoBarEnabled(CInfoBarManager *this, const WCHAR *lpValue)
{
  int *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned __int16 v5[2]; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
          HKEY_CURRENT_USER,
          lpValue,
          0,
          v5,
          v4,
          *(int **)v5) & 0x80000000) == 0 )
    v2 = *(int **)v5;
  return v2 != 0;
}
