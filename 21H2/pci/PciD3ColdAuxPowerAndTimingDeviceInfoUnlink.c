/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x1C0010C88
 * Callers:
 *     PciDestroyDevice @ 0x1C0010AF4 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(__int64 a1)
{
  struct _KEVENT *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 1552), Executive, 0, 0, 0LL);
  v2 = *(struct _KEVENT **)(a1 + 1600);
  if ( v2 )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1584) )
    {
      v3 = (_QWORD *)(a1 + 1536);
      v4 = *(_QWORD *)(a1 + 1536);
      if ( *(_QWORD *)(v4 + 8) != a1 + 1536 || (v5 = *(_QWORD **)(a1 + 1544), (_QWORD *)*v5 != v3) )
        __fastfail(3u);
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *(_WORD *)(a1 + 1584) = 0;
      *(_DWORD *)(a1 + 1588) = 0;
      *(_DWORD *)(a1 + 1592) = 0;
      *(_QWORD *)(a1 + 1544) = a1 + 1536;
      *v3 = v3;
    }
    KeSetEvent(v2, 0, 0);
  }
  KeSetEvent((PRKEVENT)(a1 + 1552), 0, 0);
  KeLeaveCriticalRegion();
}
