/*
 * XREFs of sub_1801D5720 @ 0x1801D5720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D5720(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *a2 - 259;
  if ( *a2 == 259 )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( !v3 )
    goto LABEL_8;
  v4 = *a2;
  if ( !*a2 )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    *a3 = a1;
    result = 0LL;
    ++*(_DWORD *)(a1 + 8);
  }
  return result;
}
