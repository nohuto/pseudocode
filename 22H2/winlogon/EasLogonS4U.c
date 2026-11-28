/*
 * XREFs of EasLogonS4U @ 0x140091F04
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400929AC (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     EasLogonS4UAux @ 0x140091FF8 (EasLogonS4UAux.c)
 */

__int64 __fastcall EasLogonS4U(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax

  v9 = EasLogonS4UAux(a1, a3, a4, a5, a6);
  v10 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v9);
    }
    v11 = EasLogonS4UAux(a1, a2, a4, a5, a6);
    v10 = v11;
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v11);
    }
  }
  return v10;
}
