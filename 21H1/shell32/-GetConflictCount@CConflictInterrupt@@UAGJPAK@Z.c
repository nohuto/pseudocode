/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UAGJPAK@Z @ 0x69BD1A70
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2180 (-GetDescription@CConflictInterrupt@@UAGJPAPAG@Z.c)
 *     ?GetResolutionDescription@CConflictInterrupt@@UAGJW4RESOLUTION_TYPE@@PAPAG1@Z @ 0x69BD2470 (-GetResolutionDescription@CConflictInterrupt@@UAGJW4RESOLUTION_TYPE@@PAPAG1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __stdcall CConflictInterrupt::GetConflictCount(CConflictInterrupt *this, unsigned int *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, unsigned int *); // ecx
  int v3; // esi
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 7) + 12);
  v3 = v2(v2, *((_DWORD *)this + 7), &v5);
  if ( v3 >= 0 )
    *a2 = v5 >> 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      12,
      (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *a2);
  return v3;
}
