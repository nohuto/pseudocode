/*
 * XREFs of sub_1800CEF7C @ 0x1800CEF7C
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800CEF7C(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 1240) )
  {
    v3 = sub_1800B8AC0(0x30uLL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *(_QWORD *)(a1 + 632);
      *v3 = off_1805C1340;
      v3[1] = off_1805C1318;
      *((_DWORD *)v3 + 4) = 1;
      v3[3] = v5;
      v3[4] = a1;
      *((_DWORD *)v3 + 10) = GetCurrentThreadId();
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(a1 + 1240) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return v1;
}
