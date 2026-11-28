/*
 * XREFs of sub_180106ADC @ 0x180106ADC
 * Callers:
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106ADC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 208);
  result = (**a2)(a2, &unk_180623570, a1 + 208);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 40LL))(*v2, a1 + 200);
  return result;
}
