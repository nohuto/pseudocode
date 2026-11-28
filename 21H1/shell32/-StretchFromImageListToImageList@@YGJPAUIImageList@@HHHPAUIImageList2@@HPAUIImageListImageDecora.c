/*
 * XREFs of ?StretchFromImageListToImageList@@YGJPAUIImageList@@HHHPAUIImageList2@@HPAUIImageListImageDecorator@@@Z @ 0x69AC902B
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z @ 0x69AC84B0 (-ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x69AC86C0 (-ForceImagePresent@CPrivateIconSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge StretchFromImageListToImageList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IImageList *a3,
        int a4,
        void *a5,
        unsigned int a6,
        struct IImageList2 *a7,
        int a8,
        struct IImageListImageDecorator *a9)
{
  int v10; // ecx
  int v11; // esi
  _BYTE v14[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_HighQualityStretch_Start,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v11 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, struct IImageList2 *, _DWORD))(*(_DWORD *)a5 + 172))(
          *(_DWORD *)(*(_DWORD *)a5 + 172),
          a5,
          a6,
          a2,
          a1,
          a7,
          0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_HighQualityStretch_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return v11;
}
