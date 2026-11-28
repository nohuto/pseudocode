/*
 * XREFs of ?CancelRequest@CConflictInterrupt@@UAGJK@Z @ 0x69BD1690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __stdcall CConflictInterrupt::CancelRequest(CConflictInterrupt *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // esi

  v2 = *((_DWORD *)this + 8);
  if ( !v2 )
    return -2147467259;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, a2);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      20,
      (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      v3);
  return v3;
}
