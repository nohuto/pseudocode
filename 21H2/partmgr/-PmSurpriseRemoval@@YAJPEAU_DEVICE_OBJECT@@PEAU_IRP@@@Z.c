/*
 * XREFs of ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001F420
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D840 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0004DE8 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmSurpriseRemoval(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi

  v2 = *((_QWORD *)a1 + 8);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v4 = *((_DWORD *)a2 + 12);
  PmRemoveHelper((struct _DEVICE_EXTENSION *)v2);
  IofCompleteRequest(a2, 0);
  return v4;
}
