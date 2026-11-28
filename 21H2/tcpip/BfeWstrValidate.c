/*
 * XREFs of BfeWstrValidate @ 0x1C0188F04
 * Callers:
 *     BfeIPsecIdValidate @ 0x1C0188E24 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     StringCchLengthW @ 0x1C01393F8 (StringCchLengthW.c)
 */

__int64 __fastcall BfeWstrValidate(const wchar_t *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r11
  __int64 v4; // rdx
  int v5; // r9d
  __int64 v6; // rax
  size_t pcchLength; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  pcchLength = 0LL;
  if ( StringCchLengthW(a1, 0x100000uLL, &pcchLength) >= 0 )
  {
    v4 = 0LL;
    if ( !pcchLength )
      return v1;
    while ( 1 )
    {
      if ( (v2 = *(unsigned __int16 *)(v3 + 2 * v4), (unsigned int)v2 <= 0x1F) && (v5 = -9729, _bittest(&v5, v2))
        || (unsigned __int16)v2 >= 0xD800u )
      {
        LOWORD(v2) = v2 + 0x2000;
        if ( (unsigned __int16)v2 > 0x1FFDu )
          break;
      }
      if ( ++v4 >= pcchLength )
        return v1;
    }
  }
  v6 = WfpReportSysErrorAsNtStatus(v2, (int)"BfeWstrValidate", -1071513547);
  v1 = v6;
  if ( v6 )
    WfpReportError(v6, (int)"BfeWstrValidate");
  return v1;
}
