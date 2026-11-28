/*
 * XREFs of sub_180598A70 @ 0x180598A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180203434 @ 0x180203434 (sub_180203434.c)
 */

__int64 __fastcall sub_180598A70(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 *v9; // rax
  unsigned int Service; // ebx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - 0x414F67D980605492LL;
  if ( *(_QWORD *)&a2->Data1 == 0x414F67D980605492LL )
    v5 = *(_QWORD *)a2->Data4 + 0x3ED4DB0E325E7651LL;
  if ( !v5 )
    return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 40))(a1 - 40, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - 0x48BC74DB2CE78010LL;
  if ( *(_QWORD *)&a2->Data1 == 0x48BC74DB2CE78010LL )
    v8 = *(_QWORD *)a2->Data4 - 0x23574972F3106A9CLL;
  if ( v8 )
  {
    v9 = sub_180203434(a1 - 40, v12);
    Service = IUnknown_QueryService((IUnknown *)*v9, a2, a3, a4);
    sub_18001757C(v12);
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 40))(a1 - 40, a3, a4);
  }
  return Service;
}
