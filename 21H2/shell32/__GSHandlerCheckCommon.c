/*
 * XREFs of __GSHandlerCheckCommon @ 0x180115304
 * Callers:
 *     __GSHandlerCheck @ 0x1801152E0 (__GSHandlerCheck.c)
 *     __GSHandlerCheck_EH @ 0x180153A24 (__GSHandlerCheck_EH.c)
 *     __GSHandlerCheck_EH4 @ 0x180153AAC (__GSHandlerCheck_EH4.c)
 *     __GSHandlerCheck_SEH @ 0x180153B34 (__GSHandlerCheck_SEH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL);
  result = *(_QWORD *)(a2 + 8);
  if ( (*(_BYTE *)(v2 + result + 3) & 0xF) != 0 )
    return *(_BYTE *)(v2 + result + 3) & 0xF0;
  return result;
}
