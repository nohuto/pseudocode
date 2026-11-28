/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AAEJPBGPAH@Z @ 0x103C668F
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x103C5BD0 (-ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHW.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_dSl@28 @ 0x103C72CC (_WPP_SF_dSl@28_ea_103C72CC.c)
 */

int __thiscall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // eax
  int v4; // esi

  *a3 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const unsigned __int16 *, int, int *))(**((_DWORD **)this + 31)
                                                                                           + 20))(
         *(_DWORD *)(**((_DWORD **)this + 31) + 20),
         *((_DWORD *)this + 31),
         0,
         a2,
         1,
         a3);
  v4 = v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSl(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, (int)a2, *a3);
  }
  return v4;
}
