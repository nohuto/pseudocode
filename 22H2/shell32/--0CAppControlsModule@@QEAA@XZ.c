/*
 * XREFs of ??0CAppControlsModule@@QEAA@XZ @ 0x18010D4B8
 * Callers:
 *     ??$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18010D3D8 (--$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800A2E18 (--0CFrameModule@@QEAA@XZ.c)
 */

CAppControlsModule *__fastcall CAppControlsModule::CAppControlsModule(CAppControlsModule *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CAppControlsModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CAppControlsModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CAppControlsModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CAppControlsModule::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &CAppControlsModule::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CAppControlsModule::`vftable'{for `IAppControlsModule'};
  return this;
}
