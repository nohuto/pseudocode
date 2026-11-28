/*
 * XREFs of GetD3ColdLastTransitionStatus @ 0x1C00068D0
 * Callers:
 *     CompletionFdoDeviceSetPower @ 0x1C0004080 (CompletionFdoDeviceSetPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall GetD3ColdLastTransitionStatus(__int64 a1)
{
  void (__fastcall *v1)(__int64, int *); // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  _DWORD *result; // rax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void (__fastcall **)(__int64, int *))(a1 + 512);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 456);
  v8 = 0;
  v1(v4, &v8);
  result = *(_DWORD **)(a1 + 128);
  v6 = v8;
  *(_DWORD *)(a1 + 576) = v8;
  if ( *result )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3 + 8);
      v3 = (unsigned int)(v3 + 1);
      *(_DWORD *)(*(_QWORD *)(v7 + 64) + 120LL) = v6;
      result = *(_DWORD **)(a1 + 128);
      if ( (unsigned int)v3 >= *result )
        break;
      v6 = v8;
    }
  }
  return result;
}
