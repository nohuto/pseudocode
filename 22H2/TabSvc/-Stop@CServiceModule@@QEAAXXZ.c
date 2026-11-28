/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ @ 0x18001B260
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800199E0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001A4D0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014E50 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 i; // rdi
  __int64 v3; // rax
  CPenSession *v4; // rcx
  void *v5; // rcx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      88LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 71); i = (unsigned int)(i + 1) )
  {
    SH<void *,SH_HANDLE>::Reset((char *)this + 8 * i + 608);
    v3 = *((_QWORD *)this + 34);
    v4 = *(CPenSession **)(v3 + 8 * i);
    if ( v4 )
    {
      CPenSession::`scalar deleting destructor'(v4);
      v3 = *((_QWORD *)this + 34);
    }
    *(_QWORD *)(v3 + 8 * i) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((char *)this + 136);
  SH<void *,SH_HANDLE>::Reset((char *)this + 152);
  SH<void *,SH_HANDLE>::Reset((char *)this + 144);
  SH<void *,SH_HANDLE>::Reset((char *)this + 160);
  SH<void *,SH_HANDLE>::Reset((char *)this + 168);
  SH<void *,SH_HANDLE>::Reset((char *)this + 176);
  SH<void *,SH_HANDLE>::Reset((char *)this + 128);
  SH<void *,SH_HANDLE>::Reset((char *)this + 104);
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    UnregisterDeviceNotification(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  SH<void *,SH_HANDLE>::Reset((char *)this + 48);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      89LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
}
