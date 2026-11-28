/*
 * XREFs of sub_18038D000 @ 0x18038D000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 */

__int64 __fastcall sub_18038D000(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  void *v5; // rcx
  LPVOID lpMem; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(a3 + 48);
    if ( v4 )
    {
      if ( (int)sub_1802D513C(*(_QWORD *)(a3 + 48), &lpMem) >= 0 )
      {
        v5 = lpMem;
        *((_DWORD *)lpMem + 2) = 0;
        sub_180013C5C(v5);
      }
      sub_180013A48(v4);
      *(_QWORD *)(a3 + 48) = 0LL;
    }
  }
  return 1LL;
}
