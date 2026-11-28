/*
 * XREFs of FlpEnableWakeup @ 0x1C019E798
 * Callers:
 *     FlSetInterface @ 0x1C009A0D0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008A394 (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019D470 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019D7C4 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C019D9D0 (FlpAddWolForTcpSyn.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v5 = FlpAddWolForTcpSyn(a1, v3, v4);
      if ( v5 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v12 = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
          *(_DWORD *)(a1 + 936),
          v12);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 )
    {
      LOBYTE(v4) = 1;
      LODWORD(Size) = 50;
      v6 = FlpAddLocalPortWolPattern(a1, 6LL, v4, 0, 2, L"TCP PortCoalescedPattern", Size, (_DWORD *)(a1 + 824));
      if ( v6 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v13) = v6;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
          *(_DWORD *)(a1 + 936),
          v13);
      }
      LOBYTE(v7) = 1;
      LODWORD(Sizea) = 50;
      v8 = FlpAddLocalPortWolPattern(a1, 17LL, v7, 0, 2, L"UDP PortCoalescedPattern", Sizea, (_DWORD *)(a1 + 828));
      if ( v8 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v11) = v8;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
          *(_DWORD *)(a1 + 936),
          v11);
      }
    }
    v9 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v11) = v9;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
        *(_DWORD *)(a1 + 936),
        v11);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
