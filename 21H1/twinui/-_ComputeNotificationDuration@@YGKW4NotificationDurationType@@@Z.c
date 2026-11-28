/*
 * XREFs of ?_ComputeNotificationDuration@@YGKW4NotificationDurationType@@@Z @ 0x103C28E9
 * Callers:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC (-SetActiveTime@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AAEXXZ @ 0x103C6C7C (-_StartTimer@CPrivacyUIController@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall _ComputeNotificationDuration(void *this)
{
  int v1; // edi
  int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // ecx
  int v5; // edx
  int pvParam; // [esp+8h] [ebp-4h] BYREF

  if ( this )
  {
    if ( this == (void *)1 )
    {
      v1 = 3000;
      v2 = 2000;
    }
    else
    {
      v1 = 0;
      v2 = 0;
    }
  }
  else
  {
    v1 = 2000;
    v2 = 3000;
  }
  if ( !SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
    return v2;
  v3 = 1000 * pvParam;
  v4 = v2 + v1;
  v5 = 1000 * pvParam;
  if ( 1000 * pvParam <= (unsigned int)(v2 + v1) )
    v5 = v2 + v1;
  v2 = 15000;
  if ( (unsigned int)(v5 - v1) >= 0x3A98 )
    return v2;
  if ( v3 <= v4 )
    v3 = v4;
  return v3 - v1;
}
