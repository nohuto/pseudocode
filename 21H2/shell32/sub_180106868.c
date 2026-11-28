/*
 * XREFs of sub_180106868 @ 0x180106868
 * Callers:
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106868(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)(a1 + 336);
  v4 = (**a2)(a2, &unk_180623570, a1 + 336);
  if ( v4 >= 0 )
    (**(void (__fastcall ***)(_QWORD, void *, __int64))*v2)(*v2, &unk_180621718, a1 + 352);
  return (unsigned int)v4;
}
