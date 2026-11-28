/*
 * XREFs of ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00
 * Callers:
 *     <none>
 * Callees:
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

void *__stdcall DragViewTracker::CreateOperation(DragViewTracker *this, const struct _GUID *a2)
{
  void *HasOperation; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-5Ch]
  const char *v6; // [esp+4h] [ebp-58h]
  int v7; // [esp+8h] [ebp-54h]
  int v8; // [esp+10h] [ebp-4Ch] BYREF
  char *v9; // [esp+14h] [ebp-48h]
  struct _GUID v10; // [esp+18h] [ebp-44h] BYREF
  int v11[12]; // [esp+28h] [ebp-34h] BYREF
  int v12; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  HasOperation = (void *)DragViewTracker::HasOperation(this, a2, &v8);
  v3 = HasOperation;
  if ( (int)HasOperation >= 0 )
  {
    if ( !v8 )
    {
      DragViewTracker::DragDropOperationInfo::DragDropOperationInfo((DragViewTracker::DragDropOperationInfo *)&v10);
      v12 = 0;
      v10 = *a2;
      LOBYTE(v12) = 1;
      AcquireSRWLockExclusive((PSRWLOCK)this + 10);
      v9 = (char *)this + 40;
      LOBYTE(v12) = 2;
      std::vector<DragViewTracker::DragDropOperationInfo>::push_back((struct DragViewTracker::DragDropOperationInfo *)&v10);
      LOBYTE(v12) = 1;
      if ( this != (DragViewTracker *)-40 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
        v9 = 0;
      }
      v12 = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
      v12 = -1;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      155,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      HasOperation,
      v5,
      v6,
      v7);
    return v3;
  }
}
