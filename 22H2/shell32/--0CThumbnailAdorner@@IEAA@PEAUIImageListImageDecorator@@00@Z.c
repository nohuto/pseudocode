/*
 * XREFs of ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18000A630
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18000A418 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
CThumbnailAdorner *__fastcall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IImageListImageDecorator *a4)
{
  struct IUnknown **v7; // rcx
  struct IImageListImageDecorator *v8; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CThumbnailAdorner::`vftable';
  v7 = (struct IUnknown **)((char *)this + 48);
  *v7 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v7, a2);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 7, a3);
  v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 8) = a4;
    if ( v8 )
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return this;
}
