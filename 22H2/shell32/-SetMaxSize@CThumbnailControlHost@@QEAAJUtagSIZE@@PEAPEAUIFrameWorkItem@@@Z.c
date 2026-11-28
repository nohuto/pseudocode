/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x18042A244
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x18042AD74 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18042A438 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlHost::SetMaxSize(
        CThumbnailControlHost *this,
        struct tagSIZE a2,
        struct IFrameWorkItem **a3)
{
  int v6; // esi
  _DWORD *v7; // rax
  unsigned int cy; // [rsp+5Ch] [rbp+14h]

  cy = a2.cy;
  *a3 = 0LL;
  v6 = 1;
  if ( !*((_DWORD *)this + 56) )
  {
    v6 = CThumbnailControlHost::_EnsureItemThumbnail(this);
    if ( v6 >= 0 )
    {
      if ( !*((_QWORD *)this + 26) )
      {
        v7 = operator new(0x18uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &CThumbnailControlCallback::`vftable';
        }
        *((_QWORD *)this + 26) = v7;
        if ( v7 )
          *((_QWORD *)v7 + 2) = this;
        else
          v6 = -2147024882;
      }
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct IFrameWorkItem **))(**((_QWORD **)this + 25)
                                                                                                 + 48LL))(
               *((_QWORD *)this + 25),
               (unsigned int)a2.cx,
               cy,
               *((_QWORD *)this + 26),
               a3);
        if ( v6 >= 0 )
          *((struct tagSIZE *)this + 27) = a2;
      }
    }
  }
  return (unsigned int)v6;
}
