/*
 * XREFs of IppUpdateAllProtocolCompartments @ 0x1C016974C
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C014E268 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppUpdateCompartment @ 0x1C0169898 (IppUpdateCompartment.c)
 */

void __fastcall IppUpdateAllProtocolCompartments(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v10; // rbx
  __int64 v11; // rbp
  unsigned int v12; // esi
  _QWORD **v13; // rbx
  _QWORD *v14; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  unsigned int i; // [rsp+F8h] [rbp+30h]

  v10 = a1 + 19840;
  v11 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  v12 = 0;
  for ( i = 0; v12 < *(_DWORD *)(v11 + 19828); i = v12 )
  {
    v13 = (_QWORD **)(*(_QWORD *)(v11 + 19832) + 16LL * v12);
    v14 = *v13;
    if ( *v13 != v13 )
    {
      do
      {
        if ( (v14[2] & 0x40) != 0 )
          IppUpdateCompartment((_DWORD)v14 - 48, a2, a3, a4, a5, 0, 255, 255, a8, a9, 255, a10);
        v14 = (_QWORD *)*v14;
      }
      while ( v14 != v13 );
      v12 = i;
      v11 = a1;
    }
    ++v12;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
