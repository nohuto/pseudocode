/*
 * XREFs of sub_18052C38C @ 0x18052C38C
 * Callers:
 *     sub_18052BB48 @ 0x18052BB48 (sub_18052BB48.c)
 *     sub_18052BBB8 @ 0x18052BBB8 (sub_18052BBB8.c)
 *     sub_18052C2C0 @ 0x18052C2C0 (sub_18052C2C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18052C38C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v3 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 24) + 8 * v3));
      v3 = ++v1;
    }
    while ( (unsigned __int64)v1 < *(_QWORD *)(a1 + 32) );
  }
  sub_18001CDF8(a1 + 24);
}
