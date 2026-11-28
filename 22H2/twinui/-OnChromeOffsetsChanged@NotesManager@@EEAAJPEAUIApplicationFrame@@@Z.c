/*
 * XREFs of ?OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802CE1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E1814 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnChromeOffsetsChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  int FrameWrapper; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 536) )
    return 0LL;
  v4 = 0LL;
  FrameWrapper = NotesManager::_FindFrameWrapper((char *)this - 144, a2, &v4);
  if ( FrameWrapper >= 0 )
    FrameWrapper = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  return (unsigned int)FrameWrapper;
}
