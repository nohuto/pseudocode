/*
 * XREFs of ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BE94D6
 * Callers:
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x69BE9DBA (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 * Callees:
 *     ?Release@CFrameWorkItem@@UAGKXZ @ 0x698C2420 (-Release@CFrameWorkItem@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAE@XZ @ 0x69BE93DD (--0CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAE@XZ.c)
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69BE98F0 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x69BE9BB1 (-_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABUSELECTION_DEVIRTUALIZATION_P.c)
 */

int __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::CreateInstance(
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a1,
        void **a2)
{
  HANDLE ProcessHeap; // eax
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v5; // eax
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v6; // eax
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v7; // edi
  int Interface; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  *a2 = 0;
  LODWORD(v11) = 92;
  ProcessHeap = GetProcessHeap();
  v5 = (CPreviewThumbnailDevirtualizeSelectionWorkItem *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = v5;
  v6 = CPreviewThumbnailDevirtualizeSelectionWorkItem::CPreviewThumbnailDevirtualizeSelectionWorkItem(v5);
  v14 = -1;
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  Interface = CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(v6, a1);
  if ( Interface >= 0 )
    Interface = CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface(
                  v7,
                  &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                  a2);
  CFrameWorkItem::Release(v7);
  return Interface;
}
