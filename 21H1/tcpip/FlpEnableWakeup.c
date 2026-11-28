/*
 * XREFs of FlpEnableWakeup @ 0x1C01A0124
 * Callers:
 *     FlSetInterface @ 0x1C00908F0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0080F94 (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019EDFC (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F150 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019F35C (FlpAddWolForTcpSyn.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v4 = FlpAddWolForTcpSyn(a1, v3);
      if ( v4 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v10 = v4;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_60315257403735db80590caf7b2d0442_Traceguids,
          *(_DWORD *)(a1 + 936),
          v10);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 )
    {
      LODWORD(Size) = 50;
      v5 = FlpAddLocalPortWolPattern(a1, 6LL, 1, 0, 2, L"TCP PortCoalescedPattern", Size, (_DWORD *)(a1 + 824));
      if ( v5 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v11) = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_60315257403735db80590caf7b2d0442_Traceguids,
          *(_DWORD *)(a1 + 936),
          v11);
      }
      LODWORD(Sizea) = 50;
      v6 = FlpAddLocalPortWolPattern(a1, 17LL, 1, 0, 2, L"UDP PortCoalescedPattern", Sizea, (_DWORD *)(a1 + 828));
      if ( v6 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v9) = v6;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_60315257403735db80590caf7b2d0442_Traceguids,
          *(_DWORD *)(a1 + 936),
          v9);
      }
    }
    v7 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v7 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v9) = v7;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_60315257403735db80590caf7b2d0442_Traceguids,
        *(_DWORD *)(a1 + 936),
        v9);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
