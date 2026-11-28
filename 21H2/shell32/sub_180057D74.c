/*
 * XREFs of sub_180057D74 @ 0x180057D74
 * Callers:
 *     sub_180164F30 @ 0x180164F30 (sub_180164F30.c)
 * Callees:
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     sub_1801DCFCC @ 0x1801DCFCC (sub_1801DCFCC.c)
 *     sub_1801DDB4C @ 0x1801DDB4C (sub_1801DDB4C.c)
 *     sub_1801E0664 @ 0x1801E0664 (sub_1801E0664.c)
 */

void sub_180057D74()
{
  HANDLE *v0; // rbx
  HANDLE ProcessHeap; // rax
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v0 = (HANDLE *)lpMem;
  if ( lpMem )
  {
    if ( (unsigned __int8)sub_1800CA36C() )
    {
      --*(_DWORD *)v0;
    }
    else
    {
      sub_1800428C0(v0 + 1, v3);
      if ( (*(_DWORD *)v0)-- == 1 )
      {
        sub_1801DDB4C(v0 + 2);
        sub_1801E0664(v3, 0LL);
        sub_1801DCFCC(v0);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v0);
      }
      if ( v3[0] )
        sub_18005B580();
    }
  }
}
