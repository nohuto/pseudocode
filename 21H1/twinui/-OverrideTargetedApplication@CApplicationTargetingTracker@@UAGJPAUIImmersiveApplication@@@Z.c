/*
 * XREFs of ?OverrideTargetedApplication@CApplicationTargetingTracker@@UAGJPAUIImmersiveApplication@@@Z @ 0x101C7960
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7 (-_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAppl.c)
 */

int __stdcall CApplicationTargetingTracker::OverrideTargetedApplication(
        CApplicationTargetingTracker *this,
        struct IImmersiveApplication *a2)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         &v4);
  if ( v2 >= 0 )
  {
    if ( v4 )
    {
      v2 = 0;
      CApplicationTargetingTracker::_OnTargetChanged((char *)this - 68, 1, a2);
    }
    else
    {
      return -2147019873;
    }
  }
  return v2;
}
