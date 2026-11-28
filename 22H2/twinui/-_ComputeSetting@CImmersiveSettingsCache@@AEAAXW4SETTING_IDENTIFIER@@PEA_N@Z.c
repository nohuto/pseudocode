/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180054614
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800544F8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18035E29C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180054798 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180054814 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(RTL_SRWLOCK *a1, int a2, _BYTE *a3)
{
  RTL_SRWLOCK *v3; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  RTL_SRWLOCK *v10; // r8
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  RTL_SRWLOCK *v16; // r8
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx

  v3 = a1 + 26;
  *a3 = 0;
  AcquireSRWLockExclusive(a1 + 26);
  v8 = (unsigned int)(a2 - 14);
  if ( (unsigned int)v8 <= 0x13 )
  {
    v9 = (unsigned int)a2;
    v10 = (RTL_SRWLOCK *)((char *)a1 + 4 * v8 + 244);
LABEL_31:
    CImmersiveSettingsCache::_LoadSetting(v7, v9, v10, a3);
    goto LABEL_32;
  }
  v11 = 7LL;
  if ( a2 > 7 )
  {
    v9 = 8LL;
    v17 = a2 - 8;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              if ( v21 != 1 )
                goto LABEL_32;
              v10 = (RTL_SRWLOCK *)((char *)a1 + 324);
              v9 = 13LL;
            }
            else
            {
              v10 = a1 + 30;
              v9 = 12LL;
            }
          }
          else
          {
            v10 = (RTL_SRWLOCK *)((char *)a1 + 236);
            v9 = 11LL;
          }
        }
        else
        {
          v10 = a1 + 29;
          v9 = 10LL;
        }
      }
      else
      {
        v10 = (RTL_SRWLOCK *)((char *)a1 + 228);
        v9 = 9LL;
      }
    }
    else
    {
      v10 = a1 + 28;
    }
    goto LABEL_31;
  }
  if ( a2 == 7 )
  {
    v16 = (RTL_SRWLOCK *)((char *)a1 + 221);
  }
  else if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
              goto LABEL_32;
            v16 = (RTL_SRWLOCK *)((char *)a1 + 220);
            v11 = 6LL;
          }
          else
          {
            v16 = (RTL_SRWLOCK *)((char *)a1 + 219);
            v11 = 5LL;
          }
        }
        else
        {
          v16 = (RTL_SRWLOCK *)((char *)a1 + 217);
          v11 = 4LL;
        }
      }
      else
      {
        v16 = (RTL_SRWLOCK *)((char *)a1 + 218);
        v11 = 3LL;
      }
    }
    else
    {
      v16 = (RTL_SRWLOCK *)((char *)a1 + 222);
      v11 = 1LL;
    }
  }
  else
  {
    v16 = a1 + 27;
    v11 = 0LL;
  }
  CImmersiveSettingsCache::_LoadSetting(v7, v11, v16, a3);
LABEL_32:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
