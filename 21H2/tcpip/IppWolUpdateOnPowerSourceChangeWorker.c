/*
 * XREFs of IppWolUpdateOnPowerSourceChangeWorker @ 0x1C01551F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppWolUpdateOnPowerSourceChangeWorker(_QWORD *P)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rbx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = (_QWORD **)P[2];
  v3 = *v1;
  v5 = 0LL;
  v4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  *(_QWORD *)&v5 = v3[14];
  HIDWORD(v5) = 21;
  LODWORD(v7) = 4;
  *((_QWORD *)&v6 + 1) = v1 + 1;
  (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v3[15] + 24LL) + 16LL))(&v4);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0);
}
