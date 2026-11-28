/*
 * XREFs of NtfsPostFrsConsolidation @ 0x1C01F4E90
 * Callers:
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 */

__int128 *__fastcall NtfsPostFrsConsolidation(__int64 a1, __int64 a2)
{
  __int128 *result; // rax
  __int128 *v4; // rax
  __int128 *v5; // rbx
  __int128 *v6; // [rsp+40h] [rbp-28h]
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0LL;
  result = (__int128 *)*(unsigned int *)(a2 + 16);
  if ( ((unsigned __int8)result & 0xE) == 0 )
  {
    v4 = *(__int128 **)(a1 + 112);
    if ( v4 )
    {
      v7 = *v4;
      v6 = &v7;
    }
    else
    {
      v6 = 0LL;
    }
    v5 = (__int128 *)(a1 + 120);
    *(_OWORD *)(a1 + 120) = xmmword_1C0071B58;
    *(_QWORD *)(a1 + 112) = a1 + 120;
    *(_DWORD *)(a2 + 16) |= 8u;
    NtfsPostSpecial(
      a1,
      *(_QWORD *)(a2 + 96),
      (__int64 (__fastcall *)(int))NtfsConsolidateAllFileRecords,
      (_QWORD *)(a2 + 8),
      25);
    result = v6;
    if ( v6 )
      *v5 = *v6;
    else
      v5 = 0LL;
    *(_QWORD *)(a1 + 112) = v5;
  }
  return result;
}
