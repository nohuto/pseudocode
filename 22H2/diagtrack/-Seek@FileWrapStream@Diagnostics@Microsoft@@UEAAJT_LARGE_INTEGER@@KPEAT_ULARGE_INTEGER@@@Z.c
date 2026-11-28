/*
 * XREFs of ?Seek@FileWrapStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1801BC630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Seek(
        HANDLE *this,
        LARGE_INTEGER a2,
        DWORD a3,
        LARGE_INTEGER *a4)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 > 2 )
  {
    if ( a4 )
      a4->QuadPart = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else if ( SetFilePointerEx(this[2], a2, a4, a3) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x112,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
             v4);
  }
}
