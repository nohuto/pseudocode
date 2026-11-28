/*
 * XREFs of FllAddInterfaceComplete @ 0x1C01C1930
 * Callers:
 *     FllpCreateLoopbackInterface @ 0x1C01C1E88 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     FllAddSubInterfaceComplete @ 0x1C01C1A00 (FllAddSubInterfaceComplete.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C1BF0 (FllDeleteInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01C2108 (FllpDeleteLoopbackInterfaces.c)
 */

__int64 __fastcall FllAddInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+34h] [rbp-3Ch]
  _QWORD v11[7]; // [rsp+38h] [rbp-38h] BYREF

  v1 = *a1;
  v2 = *((_DWORD *)a1 + 4);
  v3 = *a1 + 928;
  if ( v2 < 0 )
  {
    v6 = *(_QWORD *)(v1 + 32);
    v8 = 0LL;
    v9 = v2;
    v10 = 0;
    v7 = v1;
    FllpDeleteLoopbackInterfaces(v6, v3);
    return FllDeleteInterfaceComplete(&v7);
  }
  else
  {
    v11[2] = *a1;
    v11[0] = FllAddSubInterfaceComplete;
    v11[1] = *(_QWORD *)(v1 + 200);
    v11[4] = v1 + 944;
    v11[5] = v1 + 208;
    v4 = *(_QWORD *)(v1 + 32);
    v11[3] = v3;
    result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 32LL))(v11);
    if ( (_DWORD)result != 259 )
    {
      v8 = 0LL;
      v9 = result;
      v10 = 0;
      v7 = v1;
      return FllAddSubInterfaceComplete(&v7);
    }
  }
  return result;
}
