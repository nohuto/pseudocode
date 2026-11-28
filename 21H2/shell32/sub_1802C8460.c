/*
 * XREFs of sub_1802C8460 @ 0x1802C8460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C8460(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx

  v4 = sub_1800B8AC0(0x28uLL);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 16);
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)v4 = &off_1805CA4C0;
    v4[2] = 1;
    v4[4] = v5;
    *((_QWORD *)v4 + 4) = v6;
    *((_QWORD *)v4 + 3) = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
