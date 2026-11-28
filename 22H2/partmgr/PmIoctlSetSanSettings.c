/*
 * XREFs of PmIoctlSetSanSettings @ 0x1C0026908
 * Callers:
 *     ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000E190 (-PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlSetSanSettings(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  NTSTATUS v3; // ebx
  _DWORD *v4; // rdi
  _DWORD *ValueData; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 8u )
  {
    v4 = *(_DWORD **)(a2 + 24);
    if ( *v4 == 8 && (ValueData = v4 + 1, (unsigned int)(*ValueData - 1) <= 3) )
    {
      KeWaitForSingleObject((PVOID)(v2 + 16), Executive, 0, 0, 0LL);
      v3 = RtlWriteRegistryValue(1u, L"Partmgr\\Parameters", L"SanPolicy", 4u, ValueData, 4u);
      if ( v3 >= 0 )
        *(_DWORD *)(v2 + 160) = *ValueData;
      KeReleaseMutex((PRKMUTEX)(v2 + 16), 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v3;
}
