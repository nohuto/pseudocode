/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1802F4BA4
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x1802F4DB0 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1802F4EE0 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  *a1 = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
