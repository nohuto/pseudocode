/*
 * XREFs of sub_1805402FC @ 0x1805402FC
 * Callers:
 *     sub_1800E12F0 @ 0x1800E12F0 (sub_1800E12F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805402FC(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64 *); // rcx
  __int64 v8; // rax
  __int64 result; // rax

  *a3 = 0LL;
  v4 = *a2;
  if ( !*a2 )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( !v4 )
    goto LABEL_15;
  v5 = *a2 - 0x11CF3C3D618736E0LL;
  if ( *a2 == 0x11CF3C3D618736E0LL )
    v5 = a2[1] - 0x719B3800AA000C81LL;
  if ( !v5 )
    goto LABEL_15;
  v6 = *a2 - 132096;
  if ( *a2 == 132096 )
    v6 = a2[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64 *))a1[1];
    if ( v7 )
    {
      v8 = *a2 - 132100;
      if ( *a2 == 132100 )
        v8 = a2[1] - 0x46000000000000C0LL;
      if ( !v8 )
        (**v7)(v7, &qword_180626A28);
    }
  }
  else
  {
LABEL_15:
    *a3 = a1;
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
  }
  result = 2147500034LL;
  if ( *a3 )
    return 0LL;
  return result;
}
