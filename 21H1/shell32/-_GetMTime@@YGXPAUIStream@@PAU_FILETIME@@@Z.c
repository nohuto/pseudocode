/*
 * XREFs of ?_GetMTime@@YGXPAUIStream@@PAU_FILETIME@@@Z @ 0x69B34873
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD (-_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _GetMTime(int a1, _FILETIME *a2)
{
  unsigned int v3[19]; // [esp+8h] [ebp-50h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)a1 + 48))(
         *(_DWORD *)(*(_DWORD *)a1 + 48),
         a1,
         v3,
         1) )
  {
    GetSystemTimeAsFileTime(a2);
  }
  else
  {
    a2->dwLowDateTime = v3[4];
    a2->dwHighDateTime = v3[5];
  }
}
