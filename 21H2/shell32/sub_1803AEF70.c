/*
 * XREFs of sub_1803AEF70 @ 0x1803AEF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803AEF70(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, a3);
  result = PSCreateMemoryPropertyStore(&stru_180620988, (void **)(a1 + 88));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, a3);
  return result;
}
