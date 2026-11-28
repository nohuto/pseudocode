/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800756E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::GetOuterWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  __int64 v6; // rbx
  char *v7; // rsi
  int v8; // edi
  __int64 v9; // rcx

  SetRectEmpty(a3);
  v6 = 0LL;
  AcquireSRWLockShared(this + 5);
  v7 = 0LL;
  v8 = -2147024809;
  do
  {
    if ( v7 >= this[7].Ptr )
      break;
    v9 = *((_QWORD *)this[6].Ptr + (_QWORD)v7);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9) == a2 )
    {
      v6 = *((_QWORD *)this[6].Ptr + (_QWORD)v7);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)v7));
      v8 = 0;
    }
    ++v7;
  }
  while ( v8 < 0 );
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v6 + 48LL))(v6, a3);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
