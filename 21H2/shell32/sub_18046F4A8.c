/*
 * XREFs of sub_18046F4A8 @ 0x18046F4A8
 * Callers:
 *     sub_18046EB00 @ 0x18046EB00 (sub_18046EB00.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18046F4A8(char a1, __int64 a2, void *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v7; // eax
  bool v8; // cf
  __int64 result; // rax

  v4 = 0;
  if ( !a3 )
  {
    v4 = 1;
    goto LABEL_10;
  }
  v7 = *a4;
  if ( a1 )
  {
    v8 = v7 < *(_DWORD *)(a2 + 4);
    if ( v7 < *(_DWORD *)(a2 + 4) )
    {
      v4 = -2147467261;
      goto LABEL_10;
    }
  }
  else
  {
    v8 = v7 < *(_DWORD *)(a2 + 4);
  }
  if ( !v8 )
    v7 = *(_DWORD *)(a2 + 4);
  memcpy(a3, (const void *)(a2 + 8), v7);
LABEL_10:
  result = v4;
  *a4 = *(_DWORD *)(a2 + 4);
  return result;
}
