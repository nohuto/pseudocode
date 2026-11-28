/*
 * XREFs of ??0CDummyUnknown@@QAE@XZ @ 0x10302858
 * Callers:
 *     BindCtx_AddObjectParam @ 0x10302FDB (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x103180AD (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x103230D3 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1032AFA1 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1032F3B8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x103BDB18 (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

CDummyUnknown *__thiscall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  result = this;
  *((_DWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_DWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)this + 3) = 1;
  *(GUID *)((char *)this + 20) = GUID_NULL;
  *((_DWORD *)this + 9) = 0;
  return result;
}
