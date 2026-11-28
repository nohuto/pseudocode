/*
 * XREFs of ?WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B975C
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623 (-_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUHSTRING__@@@Z @ 0x100CEE79 (-_GetExperienceIdForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUIPropertySet@Collections@Foundation@6@@Z @ 0x100CF064 (-_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall ShellExperienceUtils::WindowFromViewWrapper(_DWORD **ecx0)
{
  int v1; // eax
  int v2; // edi
  int v3; // edx
  int v5; // [esp+10h] [ebp-14h] BYREF
  _DWORD v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v5 = 0;
  v6[0] = 0;
  v7 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**ecx0)(
         **ecx0,
         ecx0,
         &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         v6) < 0
    || (v1 = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(*(_DWORD *)v6[0] + 24))(
               *(_DWORD *)(*(_DWORD *)v6[0] + 24),
               v6[0],
               &v5),
        v2 = v5,
        v1 < 0) )
  {
    v2 = 0;
  }
  v7 = -1;
  v3 = v6[0];
  if ( v6[0] )
  {
    v6[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v2;
}
