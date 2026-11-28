/*
 * XREFs of sub_18044BD54 @ 0x18044BD54
 * Callers:
 *     sub_18044BF94 @ 0x18044BF94 (sub_18044BF94.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044BD54(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)(a1 + 24);
  v4 = (**a2)(a2, &stru_18061F0F8, a1 + 24);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64))(*(_QWORD *)*v2 + 64LL))(*v2, 0LL, &unk_18066C988, a1 + 40);
    (**(void (__fastcall ***)(_QWORD, IID *, __int64))*v2)(*v2, &stru_18061F038, a1 + 32);
  }
  return (unsigned int)v4;
}
