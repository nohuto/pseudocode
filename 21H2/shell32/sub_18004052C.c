/*
 * XREFs of sub_18004052C @ 0x18004052C
 * Callers:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_1801203C0 @ 0x1801203C0 (sub_1801203C0.c)
 *     sub_180126444 @ 0x180126444 (sub_180126444.c)
 *     sub_180126524 @ 0x180126524 (sub_180126524.c)
 *     sub_1801270A0 @ 0x1801270A0 (sub_1801270A0.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_1801284B4 @ 0x1801284B4 (sub_1801284B4.c)
 *     sub_180128508 @ 0x180128508 (sub_180128508.c)
 *     sub_1801289EC @ 0x1801289EC (sub_1801289EC.c)
 *     sub_18012B3BC @ 0x18012B3BC (sub_18012B3BC.c)
 *     sub_18012BBFC @ 0x18012BBFC (sub_18012BBFC.c)
 *     sub_1801434D0 @ 0x1801434D0 (sub_1801434D0.c)
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 *     sub_180149BCC @ 0x180149BCC (sub_180149BCC.c)
 *     sub_18014E8D4 @ 0x18014E8D4 (sub_18014E8D4.c)
 *     sub_1801538D4 @ 0x1801538D4 (sub_1801538D4.c)
 *     sub_18023B184 @ 0x18023B184 (sub_18023B184.c)
 *     sub_1802A6408 @ 0x1802A6408 (sub_1802A6408.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18004052C(SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( dwBytes >= 0x1000 )
  {
    v4 = dwBytes + 39;
    if ( v4 <= dwBytes )
      v4 = -1LL;
    v5 = sub_1800B8AC0(v4);
    v6 = v5;
    if ( v5 )
    {
      result = (v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(result - 8) = v6;
      return result;
    }
    o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
LABEL_11:
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805C71A0;
    throw (std::bad_alloc *)pExceptionObject;
  }
  if ( !dwBytes )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  result = (__int64)HeapAlloc(ProcessHeap, 8u, dwBytes);
  if ( !result )
    goto LABEL_11;
  return result;
}
