/*
 * XREFs of sub_1801EFBE0 @ 0x1801EFBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EE73C @ 0x1801EE73C (sub_1801EE73C.c)
 */

__int64 __fastcall sub_1801EFBE0(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        void (__fastcall ***a3)(_QWORD, void *, __int64 *, void (__fastcall ***)(_QWORD, const IID *, __int64 *)))
{
  _DWORD *v3; // rcx
  __int64 result; // rax

  v3 = *(_DWORD **)(a1 + 16);
  result = 2147549183LL;
  if ( v3 )
    return sub_1801EE73C(v3, a2, a3);
  return result;
}
