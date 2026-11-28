/*
 * XREFs of ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x180260BA0
 * Callers:
 *     sub_180260971 @ 0x180260971 (sub_180260971.c)
 *     sub_180260E80 @ 0x180260E80 (sub_180260E80.c)
 *     sub_180260F40 @ 0x180260F40 (sub_180260F40.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(
        Concurrency::details::UMSFreeVirtualProcessorRoot *this,
        __int64 a2)
{
  void *v3; // rcx

  *(_QWORD *)this = off_1805D7B90;
  *((_QWORD *)this + 1) = off_1805D7770;
  *((_QWORD *)this + 2) = off_1805D76F8;
  v3 = (void *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  sub_1802609F8(this, a2);
}
