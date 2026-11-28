/*
 * XREFs of ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x180011F08
 * Callers:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_1801E2620 @ 0x1801E2620 (sub_1801E2620.c)
 *     sub_1803EE75C @ 0x1803EE75C (sub_1803EE75C.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this)
{
  *(_QWORD *)this = &off_1805AFBD8;
  *((_QWORD *)this + 1) = &off_1805AFBB0;
  *((_QWORD *)this + 2) = &off_1805AFB78;
  sub_180012264();
}
