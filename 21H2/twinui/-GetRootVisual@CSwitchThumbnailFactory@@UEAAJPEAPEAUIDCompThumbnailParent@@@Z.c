/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x1800B0600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnailParent **a2)
{
  struct IDCompThumbnailParent *v4; // rcx
  __int64 result; // rax

  v4 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
