/*
 * XREFs of sub_180569B70 @ 0x180569B70
 * Callers:
 *     sub_180160AC0 @ 0x180160AC0 (sub_180160AC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180569B70(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    return 0LL;
  result = (unsigned int)(*(_DWORD *)(v1 + 64) + 1);
  *(_DWORD *)(v1 + 64) = result;
  return result;
}
