/*
 * XREFs of ?_SHChangeNotification_Lock@@YGPAUCHANGELOCK@@PAXK@Z @ 0x69AB4CF6
 * Callers:
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40 (-IsValid@CHANGEEVENT@@QBEHXZ.c)
 */

struct CHANGELOCK *__fastcall _SHChangeNotification_Lock(int a1, int a2)
{
  _DWORD *v2; // edi
  CHANGEEVENT *v3; // eax
  CHANGEEVENT *v4; // esi
  _DWORD *v5; // eax
  int v6; // eax
  int v7; // eax
  SIZE_T v9; // [esp-4h] [ebp-Ch]

  v2 = 0;
  v3 = (CHANGEEVENT *)SHLockSharedEx(a1, a2, 0);
  v4 = v3;
  if ( v3 )
  {
    if ( CHANGEEVENT::IsValid(v3, 0, (UINT)v3) && (LODWORD(v9) = 16, v5 = LocalAlloc(0x40u, v9), (v2 = v5) != 0) )
    {
      *v5 = -1161905474;
      v5[3] = v4;
      v6 = *((_DWORD *)v4 + 6);
      if ( v6 )
        v2[1] = (char *)v4 + v6;
      v7 = *((_DWORD *)v4 + 7);
      if ( v7 )
        v2[2] = (char *)v4 + v7;
    }
    else
    {
      SHUnlockShared(v4);
    }
  }
  return (struct CHANGELOCK *)v2;
}
