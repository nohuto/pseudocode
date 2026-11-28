/*
 * XREFs of ?InsertBitmapIntoImageList@@YGJPAUISharedBitmap@@PAUIImageListImageDecorator@@PAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x69AC8A42
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall InsertBitmapIntoImageList(int a1, int a2, void *a3, unsigned int a4, int a5)
{
  int v6; // ecx
  int v7; // esi
  int v8; // ecx
  unsigned int v10; // [esp+Ch] [ebp-20h] BYREF
  _BYTE v11[20]; // [esp+10h] [ebp-1Ch] BYREF

  v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         &v10);
  if ( v7 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_HighQualityStretch_Start,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, _DWORD, int, _DWORD))(*(_DWORD *)a3 + 168))(
           *(_DWORD *)(*(_DWORD *)a3 + 168),
           a3,
           a4,
           v10,
           0,
           a2,
           0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_HighQualityStretch_Stop,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
  }
  return v7;
}
