/*
 * XREFs of ?Release@CThreadBindCtx@@UAGKXZ @ 0x6996A160
 * Callers:
 *     _TBCGetBindCtx @ 0x699068E5 (_TBCGetBindCtx.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _TBCRegisterObjectParam@12 @ 0x69974DE4 (_TBCRegisterObjectParam@12.c)
 * Callees:
 *     ??_GCThreadBindCtx@@AAEPAXI@Z @ 0x6996A195 (--_GCThreadBindCtx@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  signed __int32 v1; // esi
  DWORD *v2; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
  {
    if ( this )
      CThreadBindCtx::`scalar deleting destructor'(this, (unsigned int)this);
    v2 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v2, 0);
  }
  return v1;
}
