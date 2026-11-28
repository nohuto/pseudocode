/*
 * XREFs of sub_18033FB60 @ 0x18033FB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 */

__int64 __fastcall sub_18033FB60(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL) + 24LL))(*(_QWORD *)(a1 + 112) + 16LL);
  if ( (int)result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    sub_1800593E8((_QWORD *)(a1 + 88), 0LL);
    return sub_18034128C(a2, v8, a1 + 88);
  }
  return result;
}
