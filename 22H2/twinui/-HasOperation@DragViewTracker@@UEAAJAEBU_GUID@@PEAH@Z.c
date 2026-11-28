/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801EFF10
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x1801EEFE0 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801EF170 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088930 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(RTL_SRWLOCK *this, const struct _GUID *a2, int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  _QWORD *Ptr; // r9
  int v8; // edx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h]
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 9;
  AcquireSRWLockShared(this + 9);
  Ptr = this[7].Ptr;
  v8 = 0;
  v9 = this[6].Ptr;
  v12 = (__int128)*a2;
  v13 = v3;
  while ( v9 != Ptr )
  {
    v10 = *v9 - v12;
    if ( *v9 == (_QWORD)v12 )
      v10 = v9[1] - *((_QWORD *)&v12 + 1);
    if ( !v10 )
      break;
    v9 += 7;
  }
  LOBYTE(v8) = v9 != Ptr;
  *a3 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return 0LL;
}
