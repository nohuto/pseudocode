/*
 * XREFs of sub_18044FD50 @ 0x18044FD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180451D00 @ 0x180451D00 (sub_180451D00.c)
 *     sub_180454EA0 @ 0x180454EA0 (sub_180454EA0.c)
 */

__int64 __fastcall sub_18044FD50(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rbx

  v1 = a1 - 1;
  if ( (int)sub_180451D00(a1 - 1, a1[6], a1[7]) >= 0 )
  {
    v3 = a1[2];
    if ( !*(_DWORD *)(v3 + 1088) )
    {
      if ( PostMessageW(*(HWND *)(v3 + 864), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v3 + 1088) = 1;
    }
  }
  sub_180454EA0(v1);
  return 0LL;
}
