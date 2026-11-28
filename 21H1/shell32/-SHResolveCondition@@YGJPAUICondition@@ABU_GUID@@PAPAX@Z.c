/*
 * XREFs of ?SHResolveCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A83A6F
 * Callers:
 *     ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9 (-SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_GUID@@PAPAX@Z @ 0x69A217D5 (-SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_.c)
 */

HRESULT __userpurge SHResolveCondition@<eax>(int a1@<ecx>, struct _SYSTEMTIME *a2, const struct _GUID *a3, void **a4)
{
  enum STRUCTURED_QUERY_RESOLVE_OPTION v5; // ecx
  int v6; // ecx
  HRESULT v7; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  _SYSTEMTIME SystemTime; // [esp+8h] [ebp-24h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-14h] BYREF

  GetLocalTime(&SystemTime);
  if ( (byte_69D46943 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTraceId_StructuredQuery_Resolve_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v7 = SHResolveConditionEx(0, a1, (struct ICondition *)&SystemTime, v5, a2, v9, v10);
  if ( (byte_69D46943 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)ShellTraceId_StructuredQuery_Resolve_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return v7;
}
