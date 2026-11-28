/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18009112C
 * Callers:
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x180090FCC (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180102AFC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18024B00C (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18024B4E4 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x180091184 (SHIsCurrentAppElevated.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800D0AD8 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  int result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)SHIsCurrentAppElevated(&v3) < 0 || v3 )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyHandle((CAppPathReader *)this, HKEY_CURRENT_USER, this);
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
