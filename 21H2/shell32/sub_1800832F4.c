/*
 * XREFs of sub_1800832F4 @ 0x1800832F4
 * Callers:
 *     sub_18000F388 @ 0x18000F388 (sub_18000F388.c)
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1800832F4(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, void *a5, size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( !a5 )
    goto LABEL_3;
  if ( (_DWORD)Size != *(_DWORD *)(a1 + 24) )
    return (unsigned int)-2147319765;
  memcpy(a5, (const void *)(a2 + *(unsigned int *)(a1 + 28)), (unsigned int)Size);
LABEL_3:
  if ( a3 )
    *a3 = a2 + *(unsigned int *)(a1 + 28);
  return v6;
}
