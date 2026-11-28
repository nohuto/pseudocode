/*
 * XREFs of sub_1800DA408 @ 0x1800DA408
 * Callers:
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     sub_1801EDFC0 @ 0x1801EDFC0 (sub_1801EDFC0.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 */

__int64 __fastcall sub_1800DA408(__int64 a1)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v1 = (HANDLE *)(a1 + 1040);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 1040) )
    goto LABEL_10;
  if ( (int)sub_1800DA468(a1, L"Global\\CDBurnExclusive", a1 + 1040) < 0 )
    sub_1800DA468(v3, L"CDBurnExclusive", v1);
  if ( *v1 )
  {
LABEL_10:
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
