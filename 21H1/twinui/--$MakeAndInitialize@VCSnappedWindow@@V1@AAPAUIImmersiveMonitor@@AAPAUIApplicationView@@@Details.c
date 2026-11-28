/*
 * XREFs of ??$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindow@@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Z @ 0x100DC78F
 * Callers:
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC483 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DC850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C (-RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindow,CSnappedWindow,IImmersiveMonitor * &,IApplicationView * &>(
        IRudeWindowManagerEvents **a1,
        struct IImmersiveMonitor **a2,
        struct IApplicationView **a3)
{
  IRudeWindowManagerEvents *v4; // eax
  IRudeWindowManagerEvents *v5; // esi
  int v6; // ecx
  int v7; // edi
  int (__stdcall *v8)(_DWORD); // ebx

  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x1Cu, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>(v4);
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindow>::`vftable';
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
  *(_DWORD *)v5 = &CSnappedWindow::`vftable';
  *((_WORD *)v5 + 6) = 0;
  *((_BYTE *)v5 + 14) = 0;
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 5) = 0;
  *((_DWORD *)v5 + 6) = 0;
  v7 = CSnappedWindow::RuntimeClassInitialize(v5, *a2, *a3);
  if ( v7 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *a1 = v5;
    v7 = 0;
  }
  v8 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v5 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v5);
  else
    ((void (__thiscall *)(_DWORD, IRudeWindowManagerEvents *))v8)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v7;
}
