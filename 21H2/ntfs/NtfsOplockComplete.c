/*
 * XREFs of NtfsOplockComplete @ 0x1C02861F0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C0211460 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0011F5C (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rsi
  struct _KEVENT *v10; // rsi
  _DWORD *v11; // rcx

  v4 = *((_DWORD *)Irp + 12);
  Context[4] |= 8u;
  v7 = *((_BYTE *)Context + 28);
  if ( v7 )
  {
    if ( v7 == 4 )
    {
      v11 = (_DWORD *)*((_QWORD *)Context + 25);
      if ( !v11 || (*v11 & 8) == 0 )
        goto LABEL_23;
      Context[1] |= 0x400u;
      v10 = (struct _KEVENT *)(v11 + 2);
    }
    else
    {
      if ( v7 != 18 )
        goto LABEL_23;
      v10 = (struct _KEVENT *)*((_QWORD *)Context + 26);
      Context[1] |= 0x400u;
    }
  }
  else
  {
    v8 = *((_QWORD *)Context + 25);
    if ( !v8 )
      goto LABEL_23;
    v9 = *(_QWORD *)(v8 + 56);
    if ( !v9 )
      goto LABEL_23;
    v10 = (struct _KEVENT *)(v9 + 8);
  }
  if ( v10 )
  {
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 2424971LL);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v4, 0LL, (v4 & 0x80000000) == 0);
    KeSetEvent(v10, 0, 0);
    return;
  }
LABEL_23:
  if ( v4 )
  {
    if ( NtfsStatusDebugFlags
      && (((v4 - 294) & 0xFFFFFFFA) != 0 || v4 == 295)
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 2424994LL);
    }
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v4, a4, (v4 & 0x80000000) == 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
