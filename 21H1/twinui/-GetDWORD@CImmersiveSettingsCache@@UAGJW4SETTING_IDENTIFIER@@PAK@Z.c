/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@PAK@Z @ 0x10356C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AAEJW4SETTING_IDENTIFIER@@PAK@Z @ 0x10356D27 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AAEJW4SETTING_IDENTIFIER@@PAK@Z.c)
 */

int __stdcall CImmersiveSettingsCache::GetDWORD(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int v3; // edx
  PVOID Ptr; // eax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // esi
  int v12; // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockShared(a1 + 14);
  *a3 = 0;
  if ( CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(a2, &v12) < 0 )
  {
    v5 = v3 - 8;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                v10 = -2147467259;
                goto LABEL_17;
              }
              Ptr = a1[42].Ptr;
            }
            else
            {
              Ptr = a1[21].Ptr;
            }
          }
          else
          {
            Ptr = a1[20].Ptr;
          }
        }
        else
        {
          Ptr = a1[19].Ptr;
        }
      }
      else
      {
        Ptr = a1[18].Ptr;
      }
    }
    else
    {
      Ptr = a1[17].Ptr;
    }
  }
  else
  {
    Ptr = a1[v12 + 22].Ptr;
  }
  *a3 = Ptr;
  v10 = 0;
LABEL_17:
  if ( a1 != (RTL_SRWLOCK *)-56 )
    ReleaseSRWLockShared(a1 + 14);
  return v10;
}
