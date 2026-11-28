/*
 * XREFs of sub_18014F3E0 @ 0x18014F3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014A7DC @ 0x18014A7DC (sub_18014A7DC.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

__int64 __fastcall sub_18014F3E0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = a1 + 16;
  if ( !a1 )
    v3 = 32LL;
  try
  {
    sub_18014A7DC(&v6, (_QWORD *)v3);
    v4 = v6;
    v6 = 0LL;
    *a2 = v4;
    unknown_libname_940(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v6);
  }
  return result;
}
