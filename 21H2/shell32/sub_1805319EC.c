/*
 * XREFs of sub_1805319EC @ 0x1805319EC
 * Callers:
 *     sub_18003E480 @ 0x18003E480 (sub_18003E480.c)
 *     ShellExec_RunDLLA @ 0x180204F10 (ShellExec_RunDLLA.c)
 * Callees:
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 */

__int64 __fastcall sub_1805319EC(__int64 a1, const CHAR *a2)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( a2 )
  {
    v5 = lstrlenA(a2);
    v4 = sub_1800E5254(a1, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, a2, v5, *(LPWSTR *)(a1 + 136), *(_DWORD *)(a1 + 144));
      v7 = *(_DWORD *)(a1 + 144);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
