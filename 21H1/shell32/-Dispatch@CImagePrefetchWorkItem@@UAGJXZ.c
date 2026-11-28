/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581 (-NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

int __stdcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this)
{
  int v1; // ecx
  int *v2; // eax
  int v3; // eax
  int StackCookie; // [esp+Ch] [ebp-4Ch]
  _DWORD StackCookie_4[12]; // [esp+10h] [ebp-48h] BYREF
  _BYTE v7[20]; // [esp+40h] [ebp-18h] BYREF

  v1 = 0;
  StackCookie = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v2 = (int *)*((_DWORD *)this + 11);
    if ( v2 )
      v1 = *v2;
    McTemplateU0q_EtwEventWriteTransfer(v1, (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v1);
    v1 = 0;
  }
  StackCookie_4[0] = *((_DWORD *)this + 12);
  StackCookie_4[1] = *((_DWORD *)this + 29);
  StackCookie_4[2] = *((_DWORD *)this + 27);
  StackCookie_4[3] = *((_DWORD *)this + 28);
  StackCookie_4[4] = *((_DWORD *)this + 26);
  StackCookie_4[5] = *((_DWORD *)this + 16);
  StackCookie_4[6] = *((_DWORD *)this + 17);
  StackCookie_4[7] = *((_DWORD *)this + 18);
  StackCookie_4[8] = *((_DWORD *)this + 19);
  StackCookie_4[9] = *((_DWORD *)this + 20);
  StackCookie_4[10] = *((_DWORD *)this + 21);
  StackCookie_4[11] = (char *)this + 44;
  if ( !*((_DWORD *)this + 30)
    || (v1 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 31),
               (const struct IMAGE_PREFETCH_RESULT *)StackCookie_4),
        StackCookie = v1,
        v1 >= 0) )
  {
    v3 = *((_DWORD *)this + 32);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
        *(_DWORD *)(*(_DWORD *)v3 + 12),
        *((_DWORD *)this + 32));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v1,
      (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Prefetch_Dispatch_Stop,
      v1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return StackCookie;
}
