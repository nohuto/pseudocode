/*
 * XREFs of sub_1802F1670 @ 0x1802F1670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_1802F1670(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  unsigned int *v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax

  result = sub_180008620(a1);
  v4 = *(_DWORD *)(v2 + 164);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(v2 + 168);
    result = 2147500037LL;
    if ( v5 )
    {
      v6 = *(unsigned int *)(v2 + 160);
      v7 = 0LL;
      if ( *(_DWORD *)(v5 + 4) == 4 * v6 )
        v7 = v4;
      v8 = 10 * *(_DWORD *)(*(_QWORD *)(v5 + 16) + 4 * v7);
      if ( v8 < 0x64 )
        v8 = 100;
      *v3 = v8;
      return 0LL;
    }
  }
  return result;
}
