/*
 * XREFs of ??$ActivateInstance@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@1@@Z @ 0x1013DAF2
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x10267778 (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(
        int a1,
        _DWORD *a2)
{
  int v3; // esi
  int v4; // edi
  _DWORD **v6; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = RoActivateInstance(a1, &v6);
  if ( v4 >= 0 )
  {
    while ( *(&_GUID_1317359e_2476_459c_bc3f_c4e6c0d1439f.Data1 + v3) == *(&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
                                                                         + v3) )
    {
      if ( ++v3 == 4 )
      {
        *a2 = v6;
        return v4;
      }
    }
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
           **v6,
           v6,
           &_GUID_1317359e_2476_459c_bc3f_c4e6c0d1439f,
           a2);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
  }
  return v4;
}
