/*
 * XREFs of sub_1801EB630 @ 0x1801EB630
 * Callers:
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 *     sub_1801F1DD8 @ 0x1801F1DD8 (sub_1801F1DD8.c)
 *     sub_1803D02B0 @ 0x1803D02B0 (sub_1803D02B0.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1801EB630(const void **a1, const void *a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  OLECHAR *v7; // rcx
  signed int v8; // ebx
  signed int v9; // ebp
  BSTR v10; // rax
  BSTR v11; // r14

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = (OLECHAR *)*a1;
  if ( v7 )
    v8 = SysStringLen(v7);
  else
    v8 = 0;
  v9 = v8 + v3;
  if ( v8 + (int)v3 < v8 )
    return 2147942414LL;
  v10 = SysAllocStringLen(0LL, v9);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( *a1 )
    memcpy(v10, *a1, 2LL * v8);
  memcpy(&v11[v8], a2, 2 * v3);
  v11[v9] = 0;
  SysFreeString((BSTR)*a1);
  result = 0LL;
  *a1 = v11;
  return result;
}
