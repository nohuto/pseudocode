/*
 * XREFs of IppQueryInterfaceProperty @ 0x1C00927C0
 * Callers:
 *     IpNlpQueryInterfaceProperty @ 0x1C0092750 (IpNlpQueryInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, int a2, int a3, int a4, int *a5, int *a6)
{
  int v6; // ebx
  unsigned int v9; // r10d
  int *v10; // r14
  int *v11; // r15
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v15; // rdx
  _DWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+28h] [rbp-48h]
  int v20; // [rsp+2Ch] [rbp-44h]
  int v21; // [rsp+30h] [rbp-40h]
  int v22; // [rsp+34h] [rbp-3Ch]
  int *v23; // [rsp+38h] [rbp-38h]
  int v24; // [rsp+40h] [rbp-30h]
  int v25; // [rsp+44h] [rbp-2Ch]
  __int64 v26; // [rsp+48h] [rbp-28h] BYREF
  int v27; // [rsp+50h] [rbp-20h]
  int v28; // [rsp+54h] [rbp-1Ch]
  int v29; // [rsp+58h] [rbp-18h]
  int v30; // [rsp+5Ch] [rbp-14h]
  int *v31; // [rsp+60h] [rbp-10h]
  int v32; // [rsp+68h] [rbp-8h]
  int v33; // [rsp+6Ch] [rbp-4h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+30h] BYREF

  v6 = 0;
  v9 = 0;
  if ( a3 == 15 )
  {
    NewIrql = 0;
    if ( (unsigned int)*a6 >= 4 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
      v15 = *(_QWORD *)(a1 + 368);
      if ( v15 != a1 + 368 )
      {
        v16 = *(_DWORD **)(*(_QWORD *)(v15 + 32) + 8LL * (unsigned __int8)a4);
        if ( v16 )
          v6 = *v16 + v16[12];
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
      KeLowerIrql(NewIrql);
      *a5 = v6;
      return 0LL;
    }
    else
    {
      *a6 = 4;
      return 3221225507LL;
    }
  }
  else
  {
    v10 = a6;
    v11 = a5;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19706LL) )
      goto LABEL_4;
    v18 = *(_QWORD *)(a1 + 112);
    v24 = *a6;
    v12 = *(_QWORD *)(a1 + 120);
    v22 = 0;
    v25 = 0;
    v19 = a2;
    v20 = a3;
    v21 = a4;
    v23 = a5;
    v13 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 24) + 8LL))(&v18);
    v9 = v13;
    *v10 = v24;
    if ( !v13 || v13 == -1073741637 )
    {
LABEL_4:
      if ( a4 == -67042807 )
      {
        v26 = *(_QWORD *)(a1 + 112);
        v32 = *v10;
        v17 = *(_QWORD *)(a1 + 120);
        v29 = -67042807;
        v30 = 0;
        v33 = 0;
        v27 = 0;
        v28 = 15;
        v31 = v11;
        v9 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v17 + 24) + 8LL))(&v26);
        *v10 = v32;
      }
    }
    return v9;
  }
}
