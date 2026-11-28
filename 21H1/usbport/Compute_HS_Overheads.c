/*
 * XREFs of Compute_HS_Overheads @ 0x1C001EAC8
 * Callers:
 *     Allocate_HS @ 0x1C001E798 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C0033C68 (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // eax
  __int64 result; // rax
  int v5; // ecx

  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    if ( (int)(*(_DWORD *)(a1 + 8) << 28) >> 28 == 3 )
      v5 = 0;
    else
      v5 = v3 + 36;
    result = (unsigned int)(v3 + 58);
  }
  else
  {
    result = (unsigned int)(v3 + 39);
    v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL) + 38;
  }
  *a2 = result;
  *a3 = v5;
  return result;
}
