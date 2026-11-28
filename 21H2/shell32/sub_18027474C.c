/*
 * XREFs of sub_18027474C @ 0x18027474C
 * Callers:
 *     sub_180274B34 @ 0x180274B34 (sub_180274B34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027474C(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // eax
  unsigned int v4; // r9d
  unsigned __int64 v5; // kr00_8
  __int64 result; // rax

  *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 1264) + 1276) = *a2;
  *(_DWORD *)(a1 + 4LL * *(int *)(a1 + 1264) + 1300) = a3;
  v3 = *(_DWORD *)(a1 + 1264) + 1;
  if ( *(_DWORD *)(a1 + 1264) == 2 )
  {
    v4 = *(_DWORD *)(a1 + 1264) - 1;
    *(_DWORD *)(a1 + 1272) = v4;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 1272);
  }
  v5 = v3;
  result = v4;
  *(_DWORD *)(a1 + 1264) = v5 % 3;
  return result;
}
