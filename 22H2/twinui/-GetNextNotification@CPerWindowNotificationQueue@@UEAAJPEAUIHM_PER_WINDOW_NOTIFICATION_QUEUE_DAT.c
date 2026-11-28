/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800B2080
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::GetNextNotification(
        RTL_SRWLOCK *this,
        struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // edi
  _OWORD *Ptr; // rax
  char *v6; // rax

  AcquireSRWLockExclusive(this + 6);
  v4 = -2147316575;
  if ( this[3].Ptr )
  {
    Ptr = this[2].Ptr;
    v4 = 0;
    *(_OWORD *)a2 = *Ptr;
    *((_OWORD *)a2 + 1) = Ptr[1];
    *((_OWORD *)a2 + 2) = Ptr[2];
    *((_QWORD *)a2 + 6) = *((_QWORD *)Ptr + 6);
  }
  if ( v4 < 0 )
    goto LABEL_10;
  v6 = (char *)this[3].Ptr;
  if ( v6 )
  {
    if ( v6 != (char *)1 )
    {
      memmove_0(this[2].Ptr, (char *)this[2].Ptr + 56, 56LL * (_QWORD)(v6 - 1));
      v6 = (char *)this[3].Ptr;
    }
    this[3].Ptr = v6 - 1;
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  HIDWORD(this[8].Ptr) = *(_DWORD *)a2;
  if ( v4 < 0 )
LABEL_10:
    LOBYTE(this[8].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
