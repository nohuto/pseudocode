/*
 * XREFs of Controller_EvtDestroyCallback @ 0x1C00195C0
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C000E460 (Controller_ForwardProgressWorkItemDelete.c)
 *     Controller_CleanupUnicodeString @ 0x1C0019060 (Controller_CleanupUnicodeString.c)
 *     Etw_UcxControllerDelete @ 0x1C0021308 (Etw_UcxControllerDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtDestroyCallback(__int64 a1)
{
  __int64 v1; // rsi
  KIRQL v2; // al
  KIRQL v3; // bl
  _QWORD *v4; // rbx
  KIRQL v5; // dl
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0028870);
  Controller_CleanupUnicodeString(v1 + 1176);
  Controller_CleanupUnicodeString(v1 + 1192);
  Controller_CleanupUnicodeString(v1 + 1208);
  if ( *(_QWORD *)(v1 + 1048) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1024));
    *(_BYTE *)(v1 + 1139) = 1;
    v3 = v2;
    KeSetEvent((PRKEVENT)(v1 + 1056), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1024), v3);
    KeWaitForSingleObject(*(PVOID *)(v1 + 1048), Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(v1 + 1016) )
  {
    Controller_ForwardProgressWorkItemDelete(*(PIO_WORKITEM **)(v1 + 688));
    *(_BYTE *)(v1 + 1016) = 0;
  }
  v4 = (_QWORD *)(v1 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  v6 = *(_QWORD *)(v1 + 24);
  if ( v6 || *(_QWORD *)(v1 + 32) )
  {
    if ( *(_QWORD **)(v6 + 8) != v4 || (v7 = *(_QWORD **)(v1 + 32), (_QWORD *)*v7 != v4) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(g_WdfDriverUcxContext + 40);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v5);
  *(_QWORD *)(v1 + 32) = 0LL;
  *v4 = 0LL;
  result = Etw_UcxControllerDelete(v8, v1);
  v10 = *(_QWORD *)(v1 + 336);
  if ( v10 )
  {
    *(_QWORD *)(v1 + 336) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015
                                                                                                  + 1648))(
             WdfDriverGlobals,
             v10,
             &UcxControllerCreate,
             1617LL,
             "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  }
  return result;
}
