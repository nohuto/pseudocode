/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z @ 0x100F3D3D
 * Callers:
 *     ??0CImmersiveSettingsCache@@QAE@XZ @ 0x100F3C73 (--0CImmersiveSettingsCache@@QAE@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z @ 0x10356D49 (-_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PAKPA_N@Z @ 0x100AEDFF (-_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PAKPA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N1@Z @ 0x100F3E55 (-_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N1@Z.c)
 */

void __thiscall CImmersiveSettingsCache::_ComputeSetting(int this, int a2, bool *a3)
{
  RTL_SRWLOCK *v4; // ebx

  v4 = (RTL_SRWLOCK *)(this + 108);
  *a3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 108));
  if ( (unsigned int)(a2 - 14) > 0x13 )
  {
    switch ( a2 )
    {
      case 0:
        CImmersiveSettingsCache::_LoadSetting(0, this + 112, a3);
        break;
      case 1:
        CImmersiveSettingsCache::_LoadSetting(1, this + 118, a3);
        break;
      case 3:
        CImmersiveSettingsCache::_LoadSetting(3, this + 114, a3);
        break;
      case 4:
        CImmersiveSettingsCache::_LoadSetting(4, this + 113, a3);
        break;
      case 5:
        CImmersiveSettingsCache::_LoadSetting(5, this + 115, a3);
        break;
      case 6:
        CImmersiveSettingsCache::_LoadSetting(6, this + 116, a3);
        break;
      case 7:
        CImmersiveSettingsCache::_LoadSetting(7, this + 117, a3);
        break;
      case 8:
        CImmersiveSettingsCache::_LoadSetting(8, (int *)(this + 120), a3);
        break;
      case 9:
        CImmersiveSettingsCache::_LoadSetting(9, (int *)(this + 124), a3);
        break;
      case 10:
        CImmersiveSettingsCache::_LoadSetting(10, (int *)(this + 128), a3);
        break;
      case 11:
        CImmersiveSettingsCache::_LoadSetting(11, (int *)(this + 132), a3);
        break;
      case 12:
        CImmersiveSettingsCache::_LoadSetting(12, (int *)(this + 136), a3);
        break;
      case 13:
        CImmersiveSettingsCache::_LoadSetting(13, (int *)(this + 220), a3);
        break;
      default:
        break;
    }
  }
  else
  {
    CImmersiveSettingsCache::_LoadSetting(a2, (int *)(this + 4 * (a2 - 14 + 35)), a3);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
