/*
 * XREFs of ?GetKeyAndName@CPlayMusicCommand@@UAGJPAPAUHKEY__@@PAPAG@Z @ 0x69A98B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::GetKeyAndName(CPlayMusicCommand *this, PHKEY phkResult, LPWSTR *ppwsz)
{
  LSTATUS v3; // eax
  int v4; // esi
  bool v5; // sf

  *ppwsz = 0;
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CommandStore",
         0,
         9u,
         phkResult);
  v4 = v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 1;
  }
  if ( v5 || (v4 = SHStrDupW(L"Windows.playmusic", ppwsz), v4 < 0) )
  {
    if ( *phkResult )
    {
      RegCloseKey(*phkResult);
      *phkResult = 0;
    }
  }
  return v4;
}
