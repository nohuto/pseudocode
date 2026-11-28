/*
 * XREFs of _CTravelLog_CreateInstance@12 @ 0x698FE830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateTravelLog@@YGJPAPAUITravelLog@@@Z @ 0x698FE99D (-CreateTravelLog@@YGJPAPAUITravelLog@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CTravelLog_CreateInstance(int a1, int a2, _DWORD *a3)
{
  int TravelLog; // edi
  struct ITravelLog **v5; // [esp+0h] [ebp-14h]
  _DWORD **v6; // [esp+Ch] [ebp-8h]

  *a3 = 0;
  TravelLog = CreateTravelLog(v5);
  if ( TravelLog >= 0 )
  {
    TravelLog = ((int (__thiscall *)(_DWORD))**v6)(**v6);
    ((void (__thiscall *)(_DWORD))(*v6)[2])((*v6)[2]);
  }
  return TravelLog;
}
