/*
 * XREFs of sub_180058960 @ 0x180058960
 * Callers:
 *     sub_1800149E0 @ 0x1800149E0 (sub_1800149E0.c)
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_18003D10C @ 0x18003D10C (sub_18003D10C.c)
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_18005B0C4 @ 0x18005B0C4 (sub_18005B0C4.c)
 *     sub_180078364 @ 0x180078364 (sub_180078364.c)
 *     sub_180085BB0 @ 0x180085BB0 (sub_180085BB0.c)
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_18011226C @ 0x18011226C (sub_18011226C.c)
 *     sub_18012DCE4 @ 0x18012DCE4 (sub_18012DCE4.c)
 *     sub_18012FA24 @ 0x18012FA24 (sub_18012FA24.c)
 *     sub_1801362F4 @ 0x1801362F4 (sub_1801362F4.c)
 *     sub_18013F0D8 @ 0x18013F0D8 (sub_18013F0D8.c)
 *     sub_1801401B8 @ 0x1801401B8 (sub_1801401B8.c)
 *     sub_1801412C0 @ 0x1801412C0 (sub_1801412C0.c)
 *     sub_1801DD108 @ 0x1801DD108 (sub_1801DD108.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 *     sub_1801E0314 @ 0x1801E0314 (sub_1801E0314.c)
 *     sub_1801E03E4 @ 0x1801E03E4 (sub_1801E03E4.c)
 *     sub_1801E9354 @ 0x1801E9354 (sub_1801E9354.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 *     sub_180200064 @ 0x180200064 (sub_180200064.c)
 *     sub_1802000BC @ 0x1802000BC (sub_1802000BC.c)
 *     sub_1802068EC @ 0x1802068EC (sub_1802068EC.c)
 *     sub_180206944 @ 0x180206944 (sub_180206944.c)
 *     sub_180240C44 @ 0x180240C44 (sub_180240C44.c)
 *     sub_18027DECC @ 0x18027DECC (sub_18027DECC.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 *     sub_18028C69C @ 0x18028C69C (sub_18028C69C.c)
 *     sub_18028F430 @ 0x18028F430 (sub_18028F430.c)
 *     sub_1802AF5B8 @ 0x1802AF5B8 (sub_1802AF5B8.c)
 *     sub_180347FA0 @ 0x180347FA0 (sub_180347FA0.c)
 *     sub_180379C28 @ 0x180379C28 (sub_180379C28.c)
 *     sub_1803BC478 @ 0x1803BC478 (sub_1803BC478.c)
 *     sub_1804226F8 @ 0x1804226F8 (sub_1804226F8.c)
 *     sub_180494070 @ 0x180494070 (sub_180494070.c)
 *     sub_18051342C @ 0x18051342C (sub_18051342C.c)
 *     sub_18059D274 @ 0x18059D274 (sub_18059D274.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180058960(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(volatile signed __int32 **)a1;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
