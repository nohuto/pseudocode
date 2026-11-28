/*
 * XREFs of ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0DragDropOperationInfo@DragViewTracker@@QAE@XZ @ 0x10230A23 (--0DragDropOperationInfo@DragViewTracker@@QAE@XZ.c)
 *     ?HasOperation@DragViewTracker@@UAGJABU_GUID@@PAH@Z @ 0x102319F0 (-HasOperation@DragViewTracker@@UAGJABU_GUID@@PAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAEXABUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1023236F (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

void *__stdcall DragViewTracker::BeginOperation(
        DragViewTracker *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct IImmersiveApplication *a4)
{
  void *HasOperation; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-60h]
  const char *v8; // [esp+4h] [ebp-5Ch]
  int v9; // [esp+8h] [ebp-58h]
  int v10; // [esp+14h] [ebp-4Ch] BYREF
  struct IImmersiveApplication *v11; // [esp+18h] [ebp-48h]
  struct _GUID v12; // [esp+1Ch] [ebp-44h] BYREF
  int v13[2]; // [esp+2Ch] [ebp-34h] BYREF
  struct _GUID v14; // [esp+34h] [ebp-2Ch]
  int v15; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v11 = a4;
  HasOperation = (void *)DragViewTracker::HasOperation(this, a2, &v10);
  v5 = HasOperation;
  if ( (int)HasOperation >= 0 )
  {
    if ( !v10 )
    {
      DragViewTracker::DragDropOperationInfo::DragDropOperationInfo((DragViewTracker::DragDropOperationInfo *)&v12);
      v15 = 0;
      v12 = *a2;
      v14 = *a3;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v13, (int)v11);
      LOBYTE(v15) = 1;
      AcquireSRWLockExclusive((PSRWLOCK)this + 10);
      v11 = (DragViewTracker *)((char *)this + 40);
      LOBYTE(v15) = 2;
      std::vector<DragViewTracker::DragDropOperationInfo>::push_back((struct DragViewTracker::DragDropOperationInfo *)&v12);
      LOBYTE(v15) = 1;
      if ( this != (DragViewTracker *)-40 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
        v11 = 0;
      }
      v15 = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      v15 = -1;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      HasOperation,
      v7,
      v8,
      v9);
    return v5;
  }
}
